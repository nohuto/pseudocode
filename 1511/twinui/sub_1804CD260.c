/*
 * XREFs of sub_1804CD260 @ 0x1804CD260
 * Callers:
 *     sub_1804CD0A0 @ 0x1804CD0A0 (sub_1804CD0A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804CDAF0 @ 0x1804CDAF0 (sub_1804CDAF0.c)
 *     sub_1804CDE0C @ 0x1804CDE0C (sub_1804CDE0C.c)
 */

__int64 __fastcall sub_1804CD260(__int64 a1, HWND a2, __int64 a3, __int64 a4)
{
  signed __int32 v8; // ebx
  __int64 v9; // rcx
  DWORD dwProcessId; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h] BYREF
  __int64 v13[2]; // [rsp+60h] [rbp-10h] BYREF

  v13[0] = 0LL;
  sub_180008184(v13);
  v8 = sub_1804CDE0C(a1, v13);
  if ( v8 >= 0 )
  {
    if ( GetWindowThreadProcessId(a2, &dwProcessId) || (v8 = sub_1800B1F90(), v8 >= 0) )
    {
      v12 = 0LL;
      sub_180008184(&v12);
      v8 = sub_1804CDAF0(v9, a2, &v12);
      if ( v8 >= 0 )
        v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, const char *, __int64, __int64, __int64))(*(_QWORD *)v13[0] + 40LL))(
               v13[0],
               1LL,
               *(_QWORD *)(a1 + 112),
               dwProcessId,
               *(_QWORD *)(a1 + 136),
               L"Local",
               a3,
               v12,
               a4);
      sub_180008184(&v12);
    }
  }
  sub_180008184(v13);
  return (unsigned int)v8;
}
