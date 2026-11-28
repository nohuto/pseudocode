/*
 * XREFs of ?Flush@FileSystemInterruptSource@@UEAAJXZ @ 0x1802EA340
 * Callers:
 *     <none>
 * Callees:
 *     DSA_EnumCallback @ 0x18005AEE0 (DSA_EnumCallback.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?_ClearFileNotifyInformationCopy@@YAHPEAX0@Z @ 0x18005C1A0 (-_ClearFileNotifyInformationCopy@@YAHPEAX0@Z.c)
 *     DSA_DeleteItem @ 0x180072D90 (DSA_DeleteItem.c)
 *     Pidl_Set @ 0x18007CE04 (Pidl_Set.c)
 *     DSA_DeleteAllItems @ 0x18010B0B0 (DSA_DeleteAllItems.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::Flush(FileSystemInterruptSource *this)
{
  _DWORD *v2; // rax
  LPVOID *ItemPtr; // rax
  LPVOID *v4; // r14
  int v5; // edi
  __int64 v6; // rbx
  DWORD v7; // eax
  int v8; // edi
  __int64 v9; // rbx
  DWORD v10; // eax
  __int64 *v11; // rax
  __int64 v12; // rbx
  DWORD TickCount; // eax
  struct _DSA *v14; // rcx
  LPVOID v16; // [rsp+40h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 11) != 2 )
  {
    v14 = (struct _DSA *)*((_QWORD *)this + 278);
    goto LABEL_20;
  }
  if ( *((_BYTE *)this + 156) || *((_BYTE *)this + 2232) )
  {
    v11 = (__int64 *)*((_QWORD *)this + 11);
    *((_BYTE *)this + 2232) = 0;
    v12 = *v11;
    TickCount = GetTickCount();
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, DWORD))(v12 + 24))(
      *((_QWORD *)this + 11),
      2147487744LL,
      0LL,
      *((_QWORD *)this + 3),
      0LL,
      TickCount);
    v14 = (struct _DSA *)*((_QWORD *)this + 278);
LABEL_20:
    DSA_EnumCallback(v14, (PFNDAENUMCALLBACK)_ClearFileNotifyInformationCopy, 0LL);
    g_pfn_DSA_DeleteAllItems(*((HDSA *)this + 278));
    goto LABEL_21;
  }
  v2 = (_DWORD *)*((_QWORD *)this + 278);
  v16 = 0LL;
  if ( *v2 )
  {
    do
    {
      ItemPtr = (LPVOID *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 278), 0);
      v4 = ItemPtr;
      if ( *(_DWORD *)ItemPtr == 1 )
      {
        v8 = *((_DWORD *)this + 38) != 0 ? 8 : 2;
      }
      else if ( *(_DWORD *)ItemPtr == 2 )
      {
        v8 = *((_DWORD *)this + 38) != 0 ? 16 : 4;
      }
      else
      {
        if ( *(_DWORD *)ItemPtr != 3 )
        {
          if ( *(_DWORD *)ItemPtr == 4 )
          {
            v16 = ItemPtr[66];
            ItemPtr[66] = 0LL;
          }
          else if ( *(_DWORD *)ItemPtr == 5 )
          {
            v5 = *((_DWORD *)this + 38) != 0 ? 0x20000 : 1;
            v6 = **((_QWORD **)this + 11);
            v7 = GetTickCount();
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, LPVOID, LPVOID, DWORD))(v6 + 24))(
              *((_QWORD *)this + 11),
              v5 | 0x80000000,
              0LL,
              v16,
              v4[66],
              v7);
            Pidl_Set((volatile __int64 *)&v16, 0LL);
          }
          goto LABEL_16;
        }
        v8 = *((_DWORD *)this + 38) != 0 ? 4096 : 0x2000;
      }
      v9 = **((_QWORD **)this + 11);
      v10 = GetTickCount();
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, LPVOID, _QWORD, DWORD))(v9 + 24))(
        *((_QWORD *)this + 11),
        v8 | 0x80000000,
        0LL,
        v4[66],
        0LL,
        v10);
LABEL_16:
      _ClearFileNotifyInformationCopy(v4, 0LL);
      g_pfn_DSA_DeleteItem(*((HDSA *)this + 278), 0);
    }
    while ( **((_DWORD **)this + 278) );
  }
  Pidl_Set((volatile __int64 *)&v16, 0LL);
LABEL_21:
  *((_DWORD *)this + 11) = 0;
  return 0LL;
}
