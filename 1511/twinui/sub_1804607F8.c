/*
 * XREFs of sub_1804607F8 @ 0x1804607F8
 * Callers:
 *     sub_180460614 @ 0x180460614 (sub_180460614.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180456510 @ 0x180456510 (sub_180456510.c)
 *     sub_1804565F0 @ 0x1804565F0 (sub_1804565F0.c)
 *     sub_18045F754 @ 0x18045F754 (sub_18045F754.c)
 *     sub_18054C23C @ 0x18054C23C (sub_18054C23C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804607F8(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v4; // ebx
  __int64 v5; // rbx
  void *v6; // rcx
  const WCHAR *v7; // r8
  int v8; // eax
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(**(_QWORD **)(a1 + 736) + 32LL))(
         *(_QWORD *)(a1 + 736),
         a2);
  if ( v4 >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v4 = (*a2)[5](a2, (const IID *)2148007937LL, (__int64 *)&pv);
    if ( v4 >= 0 )
    {
      if ( sub_180456510((__int64)a2) || sub_1804565F0(a2) )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(a1 + 736) + 24LL))(*(_QWORD *)(a1 + 736), pv);
      }
      else
      {
        if ( *(_BYTE *)(a1 + 388) || *(_BYTE *)(a1 + 1132) )
        {
          v5 = *(_QWORD *)(a1 + 1008);
          *(_QWORD *)(a1 + 1008) = 0LL;
          *(_QWORD *)(a1 + 1024) = 0LL;
          *(_QWORD *)(a1 + 1016) = 0LL;
          v6 = *(void **)(a1 + 984);
          if ( v6 )
            CoTaskMemFree(v6);
          *(_QWORD *)(a1 + 984) = v5;
          *(_QWORD *)(a1 + 1000) = -1LL;
          *(_QWORD *)(a1 + 992) = -1LL;
        }
        if ( (unsigned int)sub_18054C23C(a2) )
          v7 = &pszDefault;
        else
          v7 = (const WCHAR *)pv;
        v8 = sub_18045F754(a1, *(_QWORD *)(a1 + 984), (__int64)v7);
      }
      v4 = v8;
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
