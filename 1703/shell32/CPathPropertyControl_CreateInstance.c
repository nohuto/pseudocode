/*
 * XREFs of CPathPropertyControl_CreateInstance @ 0x1802CEC70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0CPathPropertyControl@@QEAA@XZ @ 0x1802CE6A4 (--0CPathPropertyControl@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1802CE8C8 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 */

__int64 __fastcall CPathPropertyControl_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CPathPropertyControl *v5; // rax
  CPathPropertyControl *v6; // rcx
  unsigned int v7; // ebx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v11)(_QWORD, __int64, _QWORD *); // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  v5 = (CPathPropertyControl *)operator new((DirectUI *)0x160, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
    v6 = CPathPropertyControl::CPathPropertyControl(v5);
  else
    v6 = 0LL;
  Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach((__int64 *)&v11, ((unsigned __int64)v6 + 72) & -(__int64)(v6 != 0LL));
  if ( v11 )
  {
    v8 = (**v11)(v11, a2, a3);
    v7 = v8;
    if ( v8 >= 0 )
      v7 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x34,
        (__int64)"shell\\shell32\\pathcontrol.cpp",
        (const char *)(unsigned int)v8);
  }
  else
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33,
      (__int64)"shell\\shell32\\pathcontrol.cpp",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  return v7;
}
