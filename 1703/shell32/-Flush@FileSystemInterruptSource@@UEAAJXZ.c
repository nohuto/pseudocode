/*
 * XREFs of ?Flush@FileSystemInterruptSource@@UEAAJXZ @ 0x180057690
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180056DF0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x18005B1B0 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180095430 (DSA_DeleteAllItems.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DSA_EnumCallback @ 0x1800A8040 (DSA_EnumCallback.c)
 *     DSA_DeleteItem @ 0x1800AA030 (DSA_DeleteItem.c)
 *     Pidl_Set @ 0x1800BA1AC (Pidl_Set.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::Flush(HDSA *this)
{
  __int64 *v2; // rax
  __int64 v3; // rbx
  DWORD TickCount; // eax
  _DWORD *i; // rax
  _QWORD *ItemPtr; // rax
  _QWORD *v7; // r14
  __int64 *v8; // rsi
  int v9; // ebx
  __int64 v10; // rdi
  DWORD v11; // eax
  int v12; // edi
  __int64 v13; // rbx
  DWORD v14; // eax
  void *v15; // rcx
  __int64 v17; // [rsp+40h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 11) != 2 )
  {
    DSA_EnumCallback(this[277], (PFNDAENUMCALLBACK)_ClearFileNotifyInformationCopy, 0LL);
    goto LABEL_21;
  }
  if ( *((_BYTE *)this + 2224) )
  {
    v2 = (__int64 *)this[11];
    *((_BYTE *)this + 2224) = 0;
    v3 = *v2;
    TickCount = GetTickCount();
    (*(void (__fastcall **)(HDSA, __int64, _QWORD, HDSA, _QWORD, DWORD))(v3 + 24))(
      this[11],
      2147487744LL,
      0LL,
      this[3],
      0LL,
      TickCount);
LABEL_21:
    g_pfn_DSA_DeleteAllItems(this[277]);
    goto LABEL_22;
  }
  v17 = 0LL;
  for ( i = this[277]; *i; i = this[277] )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(this[277], 0);
    v7 = ItemPtr;
    switch ( *(_DWORD *)ItemPtr )
    {
      case 1:
        v12 = *((_DWORD *)this + 38) != 0 ? 8 : 2;
        goto LABEL_15;
      case 2:
        v12 = *((_DWORD *)this + 38) != 0 ? 16 : 4;
        goto LABEL_15;
      case 3:
        v12 = *((_DWORD *)this + 38) != 0 ? 4096 : 0x2000;
LABEL_15:
        v13 = *(_QWORD *)this[11];
        v14 = GetTickCount();
        (*(void (__fastcall **)(HDSA, _QWORD, _QWORD, _QWORD, _QWORD, DWORD))(v13 + 24))(
          this[11],
          v12 | 0x80000000,
          0LL,
          v7[66],
          0LL,
          v14);
        break;
      case 4:
        v17 = ItemPtr[66];
        ItemPtr[66] = 0LL;
        break;
      case 5:
        v8 = (__int64 *)this[11];
        v9 = *((_DWORD *)this + 38);
        v10 = *v8;
        v11 = GetTickCount();
        (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64, _QWORD, DWORD))(v10 + 24))(
          v8,
          v9 != 0 ? -2147352576 : -2147483647,
          0LL,
          v17,
          v7[66],
          v11);
        Pidl_Set(&v17, 0LL);
        break;
    }
    CoTaskMemFree((LPVOID)v7[66]);
    g_pfn_DSA_DeleteItem(this[277], 0);
  }
  v15 = (void *)_InterlockedExchange64(&v17, 0LL);
  if ( v15 )
    CoTaskMemFree(v15);
LABEL_22:
  *((_DWORD *)this + 11) = 0;
  return 0LL;
}
