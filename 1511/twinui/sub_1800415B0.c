/*
 * XREFs of sub_1800415B0 @ 0x1800415B0
 * Callers:
 *     sub_180009970 @ 0x180009970 (sub_180009970.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800414CC @ 0x1800414CC (sub_1800414CC.c)
 *     sub_180041528 @ 0x180041528 (sub_180041528.c)
 *     sub_180041574 @ 0x180041574 (sub_180041574.c)
 *     sub_1800AA5F8 @ 0x1800AA5F8 (sub_1800AA5F8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800415B0(__int64 a1)
{
  __int64 v3; // rdi
  int v4; // eax
  __int64 v5; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  LPARAM dwData; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  if ( !sub_1800414CC(a1) || !sub_180041528(a1) || !sub_180041574(a1, *(_QWORD *)(a1 + 40)) )
  {
    v8 = 0LL;
    v3 = *(_QWORD *)(a1 + 48);
    sub_180008184(&v8);
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, const IID *, __int64 *))(*(_QWORD *)v3 + 72LL))(
           v3,
           0LL,
           &stru_1805F6A78,
           &stru_1805F6A88,
           &v8);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, LPARAM *))(*(_QWORD *)v8 + 48LL))(v8, &dwData);
      if ( v4 >= 0 )
      {
        if ( (_DWORD)dwData && sub_180041574(a1, v8) )
        {
          sub_1800AA5F8(a1, v8);
          goto LABEL_10;
        }
LABEL_9:
        dwData = a1;
        EnumDisplayMonitors(0LL, 0LL, fnEnum, (LPARAM)&dwData);
LABEL_10:
        sub_180008184(&v8);
        return 0LL;
      }
      v5 = 176LL;
    }
    else
    {
      v5 = 173LL;
    }
    sub_180145174(retaddr, v5, "shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp", (unsigned int)v4);
    goto LABEL_9;
  }
  return 0LL;
}
