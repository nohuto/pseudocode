/*
 * XREFs of sub_180009690 @ 0x180009690
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800094DC @ 0x1800094DC (sub_1800094DC.c)
 *     sub_180009D90 @ 0x180009D90 (sub_180009D90.c)
 *     sub_18004A6F8 @ 0x18004A6F8 (sub_18004A6F8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180009690(__int64 a1, HSTRING a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(__int64, HSTRING); // rdi
  int v7; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  if ( !sub_1800094DC(a1, a2) )
  {
    ShellExecuteW(0LL, L"open", L"https://www.bing.com/", 0LL, 0LL, 1);
    return 0LL;
  }
  if ( !*(_QWORD *)(a1 + 168) )
    return 2147943568LL;
  v12 = 0LL;
  v4 = sub_18004A6F8(a1 + 168, &v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = (unsigned int)v4;
    v10 = 647LL;
  }
  else
  {
    v6 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v12 + 48LL);
    if ( (char *)v6 == (char *)sub_180009D90 )
      v7 = sub_180009D90(v12, a2);
    else
      v7 = v6(v12, a2);
    v5 = v7;
    if ( v7 >= 0 )
    {
      sub_180008184(&v12);
      return 0LL;
    }
    v9 = (unsigned int)v7;
    v10 = 648LL;
  }
  sub_1800E45D0(retaddr, v10, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v9);
  sub_180008184(&v12);
  return v5;
}
