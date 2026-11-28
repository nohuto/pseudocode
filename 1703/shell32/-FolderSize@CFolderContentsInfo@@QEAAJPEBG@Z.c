/*
 * XREFs of ?FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z @ 0x1803FF388
 * Callers:
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x1803050D0 (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800534B4 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderContentsInfo::FolderSize(CFolderContentsInfo *this, const unsigned __int16 *a2)
{
  HRESULT v4; // ebp
  HRESULT v5; // edi
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  __int64 v8; // rcx
  LPVOID ppv; // [rsp+40h] [rbp-28h] BYREF

  v4 = SHCoInitialize();
  v5 = -2147467259;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x38);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CFolderSizeTreeWalkerCB::`vftable';
    *((_QWORD *)v6 + 2) = this;
    _InterlockedAdd((volatile signed __int32 *)this + 162, 1u);
    v8 = *((_QWORD *)v6 + 2);
    v6[6] = *(_DWORD *)(v8 + 32);
    v6[7] = *(_DWORD *)(v8 + 36);
    *((_QWORD *)v6 + 5) = *(_QWORD *)(v8 + 16);
    *((_QWORD *)v6 + 6) = *(_QWORD *)(v8 + 24);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = CoCreateInstance(&CLSID_CShellTreeWalker, 0LL, 1u, &GUID_95ce8410_7027_11d1_b879_006008059382, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, const unsigned __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, 8LL, a2);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( !v4 )
    CoUninitialize();
  return (unsigned int)v5;
}
