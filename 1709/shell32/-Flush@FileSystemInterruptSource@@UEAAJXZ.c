/*
 * XREFs of ?Flush@FileSystemInterruptSource@@UEAAJXZ @ 0x1800360C0
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180035640 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x180038610 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     ?Flush@FileSystemInterruptSource@@W7EAAJXZ @ 0x180115480 (-Flush@FileSystemInterruptSource@@W7EAAJXZ.c)
 * Callees:
 *     DSA_EnumCallback @ 0x180076D70 (DSA_EnumCallback.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x18007A5F0 (DSA_DeleteItem.c)
 *     Pidl_Set @ 0x180081D88 (Pidl_Set.c)
 *     DSA_DeleteAllItems @ 0x1800BC960 (DSA_DeleteAllItems.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::Flush(HDSA *this)
{
  _DWORD *v2; // rax
  _QWORD *ItemPtr; // rax
  _QWORD *v4; // r14
  __int64 *v5; // rsi
  char v6; // bl
  __int64 v7; // rdi
  DWORD v8; // eax
  int v9; // esi
  __int64 *v10; // rdi
  __int64 v11; // rbx
  DWORD v12; // eax
  __int64 *v13; // rdi
  __int64 v14; // rbx
  DWORD TickCount; // eax
  __int64 v17; // [rsp+40h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 15) != 2 )
  {
    DSA_EnumCallback(this[274], (PFNDAENUMCALLBACK)_ClearFileNotifyInformationCopy, 0LL);
    goto LABEL_21;
  }
  if ( *((_BYTE *)this + 129) || *((_BYTE *)this + 2200) )
  {
    v13 = (__int64 *)this[13];
    *((_BYTE *)this + 2200) = 0;
    v14 = *v13;
    TickCount = GetTickCount();
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD, HDSA, _QWORD, DWORD))(v14 + 24))(
      v13,
      2147487744LL,
      0LL,
      this[5],
      0LL,
      TickCount);
LABEL_21:
    g_pfn_DSA_DeleteAllItems(this[274]);
    goto LABEL_22;
  }
  v2 = this[274];
  v17 = 0LL;
  while ( *v2 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(this[274], 0);
    v4 = ItemPtr;
    switch ( *(_DWORD *)ItemPtr )
    {
      case 1:
        v9 = *((_BYTE *)this + 128) != 0 ? 8 : 2;
        goto LABEL_15;
      case 2:
        v9 = *((_BYTE *)this + 128) != 0 ? 16 : 4;
        goto LABEL_15;
      case 3:
        v9 = *((_BYTE *)this + 128) != 0 ? 4096 : 0x2000;
LABEL_15:
        v10 = (__int64 *)this[13];
        v11 = *v10;
        v12 = GetTickCount();
        (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD, _QWORD, DWORD))(v11 + 24))(
          v10,
          v9 | 0x80000000,
          0LL,
          v4[66],
          0LL,
          v12);
        break;
      case 4:
        v17 = ItemPtr[66];
        ItemPtr[66] = 0LL;
        break;
      case 5:
        v5 = (__int64 *)this[13];
        v6 = *((_BYTE *)this + 128);
        v7 = *v5;
        v8 = GetTickCount();
        (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64, _QWORD, DWORD))(v7 + 24))(
          v5,
          v6 != 0 ? -2147352576 : -2147483647,
          0LL,
          v17,
          v4[66],
          v8);
        Pidl_Set(&v17, 0LL);
        break;
    }
    CoTaskMemFree((LPVOID)v4[66]);
    v4[66] = 0LL;
    g_pfn_DSA_DeleteItem(this[274], 0);
    v2 = this[274];
  }
  Pidl_Set(&v17, 0LL);
LABEL_22:
  *((_DWORD *)this + 15) = 0;
  return 0LL;
}
