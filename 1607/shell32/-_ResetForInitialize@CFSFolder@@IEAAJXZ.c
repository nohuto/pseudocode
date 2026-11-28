/*
 * XREFs of ?_ResetForInitialize@CFSFolder@@IEAAJXZ @ 0x18016D7D4
 * Callers:
 *     ?Initialize@CFSFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180171B90 (-Initialize@CFSFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?InitializeEx@CFSFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x18019BD70 (-InitializeEx@CFSFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET.c)
 *     ?InitNew@CFSFolder@@UEAAJXZ @ 0x18043C440 (-InitNew@CFSFolder@@UEAAJXZ.c)
 *     ?Load@CFSFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18043C620 (-Load@CFSFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?RemoveBackReferences@CFSFolder@@UEAAJXZ @ 0x18016F230 (-RemoveBackReferences@CFSFolder@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::_ResetForInitialize(CFSFolder *this)
{
  DWORD LastError; // edi
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  bool v6; // zf
  OLECHAR *v7; // rcx
  OLECHAR *v8; // rcx
  __int64 v9; // rcx
  void (*v10)(void); // rax

  LastError = GetLastError();
  CoTaskMemFree(*((LPVOID *)this + 54));
  v3 = (void *)*((_QWORD *)this + 57);
  *((_QWORD *)this + 54) = 0LL;
  LocalFree(v3);
  v4 = (void *)*((_QWORD *)this + 58);
  *((_QWORD *)this + 57) = 0LL;
  CoTaskMemFree(v4);
  v5 = (void *)*((_QWORD *)this + 59);
  *((_QWORD *)this + 58) = 0LL;
  CoTaskMemFree(v5);
  *((_QWORD *)this + 59) = 0LL;
  v6 = (*((_BYTE *)this + 536) & 0x10) == 0;
  *((_DWORD *)this + 124) = -2;
  if ( v6 )
  {
    CoTaskMemFree(*((LPVOID *)this + 55));
    v7 = (OLECHAR *)*((_QWORD *)this + 56);
    *((_QWORD *)this + 55) = 0LL;
    SysFreeString(v7);
    *((_QWORD *)this + 56) = 0LL;
    *((_DWORD *)this + 125) = -1;
    *((_DWORD *)this + 134) &= ~0x200u;
    v8 = (OLECHAR *)*((_QWORD *)this + 66);
    *((_DWORD *)this + 131) = 0;
    *(GUID *)((char *)this + 504) = GUID_NULL;
    SysFreeString(v8);
    *((_QWORD *)this + 66) = 0LL;
  }
  v9 = *((_QWORD *)this + 78);
  *((_QWORD *)this + 78) = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  v10 = *(void (**)(void))(*((_QWORD *)this + 21) + 24LL);
  if ( (char *)v10 == (char *)CFSFolder::RemoveBackReferences )
    CFSFolder::RemoveBackReferences((CFSFolder *)((char *)this + 168));
  else
    v10();
  SetLastError(LastError);
  return 0LL;
}
