/*
 * XREFs of ?Flush@CLocalInterruptSource@@UEAAJXZ @ 0x1800FDEB0
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800FD620 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1801002E8 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     DSA_EnumCallback @ 0x1800C02D0 (DSA_EnumCallback.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x1800C2BB0 (DSA_DeleteAllItems.c)
 *     DSA_DeleteItem @ 0x1800C5C10 (DSA_DeleteItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800FFB40 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     Pidl_Set @ 0x180113CA8 (Pidl_Set.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CLocalInterruptSource::Flush(HDSA *this)
{
  _DWORD *i; // rax
  _QWORD *ItemPtr; // rax
  _QWORD *v5; // r14
  int v6; // ebx
  DWORD TickCount; // eax
  CChangeNotify *v8; // rdi
  unsigned int v9; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v10; // r12
  int (*v11)(CChangeNotify *__hidden, int, unsigned int, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *, unsigned int); // rsi
  void *v12; // rcx
  int v13; // esi
  __int64 v14; // rbx
  DWORD v15; // eax
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF

  if ( *((_DWORD *)this + 11) != 2 )
  {
    DSA_EnumCallback(this[277], (PFNDAENUMCALLBACK)_ClearFileNotifyInformationCopy, 0LL);
    g_pfn_DSA_DeleteAllItems(this[277]);
    goto LABEL_3;
  }
  v16 = 0LL;
  for ( i = this[277]; *i; i = this[277] )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(this[277], 0);
    v5 = ItemPtr;
    switch ( *(_DWORD *)ItemPtr )
    {
      case 1:
        v6 = *((_DWORD *)this + 38) != 0 ? 8 : 2;
        goto LABEL_10;
      case 2:
        v6 = *((_DWORD *)this + 38) != 0 ? 16 : 4;
LABEL_10:
        TickCount = GetTickCount();
        v8 = this[11];
        v9 = v6 | 0x80000000;
        v10 = (const struct _ITEMIDLIST_ABSOLUTE *)v5[66];
        v11 = *(int (**)(CChangeNotify *__hidden, int, unsigned int, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *, unsigned int))(*(_QWORD *)v8 + 24LL);
        if ( v11 == CChangeNotify::NotifyEvent )
          CChangeNotify::NotifyEvent(v8, v9, 0, v10, 0LL, TickCount);
        else
          ((void (__fastcall *)(CChangeNotify *, _QWORD, _QWORD, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD, DWORD))v11)(
            v8,
            v9,
            0LL,
            v10,
            0LL,
            TickCount);
        break;
      case 3:
        v6 = *((_DWORD *)this + 38) != 0 ? 4096 : 0x2000;
        goto LABEL_10;
      case 4:
        v16 = ItemPtr[66];
        ItemPtr[66] = 0LL;
        break;
      case 5:
        v13 = *((_DWORD *)this + 38) != 0 ? 0x20000 : 1;
        v14 = *(_QWORD *)this[11];
        v15 = GetTickCount();
        (*(void (__fastcall **)(HDSA, _QWORD, _QWORD, __int64, _QWORD, DWORD))(v14 + 24))(
          this[11],
          v13 | 0x80000000,
          0LL,
          v16,
          v5[66],
          v15);
        Pidl_Set(&v16);
        break;
    }
    CoTaskMemFree((LPVOID)v5[66]);
    g_pfn_DSA_DeleteItem(this[277], 0);
  }
  v12 = (void *)_InterlockedExchange64(&v16, 0LL);
  if ( v12 )
    CoTaskMemFree(v12);
LABEL_3:
  *((_DWORD *)this + 11) = 0;
  return 0LL;
}
