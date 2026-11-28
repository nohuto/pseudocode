/*
 * XREFs of sub_1804599E8 @ 0x1804599E8
 * Callers:
 *     sub_1804616D0 @ 0x1804616D0 (sub_1804616D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180549870 @ 0x180549870 (sub_180549870.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1804599E8(_QWORD *a1)
{
  volatile signed __int32 *v2; // rdi
  LPITEMIDLIST v3; // rcx
  _QWORD pv[3]; // [rsp+28h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp+20h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp+28h] BYREF
  volatile signed __int32 *v8; // [rsp+70h] [rbp+30h] BYREF

  v8 = 0LL;
  sub_18008C238(&v8);
  if ( (*(int (__fastcall **)(_QWORD *, _DWORD *, volatile signed __int32 **))(*a1 + 128LL))(a1, dword_1805EF050, &v8) >= 0 )
  {
    punk = 0LL;
    v2 = v8;
    sub_180008184((__int64 *)&punk);
    if ( (*(int (__fastcall **)(volatile signed __int32 *, _QWORD, const IID *, IUnknown **, __int64))(*(_QWORD *)v2 + 32LL))(
           v2,
           0LL,
           &stru_1805F5EB8,
           &punk,
           -2LL) >= 0 )
    {
      ppidl = 0LL;
      if ( SHGetIDListFromObject(punk, &ppidl) >= 0 && !sub_180549870(ppidl, 3203334178LL) )
      {
        pv[0] = ppidl;
        pv[1] = a1[37];
        SHAddToRecentDocs(5u, pv);
      }
      v3 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v3);
    }
    sub_180008184((__int64 *)&punk);
  }
  return sub_18008C238(&v8);
}
