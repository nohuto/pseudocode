/*
 * XREFs of sub_18004121C @ 0x18004121C
 * Callers:
 *     sub_180041124 @ 0x180041124 (sub_180041124.c)
 *     sub_180504340 @ 0x180504340 (sub_180504340.c)
 * Callees:
 *     sub_180041308 @ 0x180041308 (sub_180041308.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_1800DC9B0 @ 0x1800DC9B0 (sub_1800DC9B0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     sub_180140770 @ 0x180140770 (sub_180140770.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004121C(_QWORD *a1)
{
  unsigned int v2; // ebp
  __int64 v3; // rbx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  sub_180140770(&v10);
  v3 = v10;
  if ( !v10 )
  {
    v2 = -2147024882;
    sub_1800E45D0(retaddr, 2525LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", 2147942414LL);
    return v2;
  }
  if ( (unsigned __int8)sub_180041308() )
  {
    *(_DWORD *)(v3 + 40) = 2;
    *(_DWORD *)(v3 + 44) = 1;
    *(_DWORD *)(v3 + 48) = 1;
  }
  else
  {
    *(_DWORD *)(v3 + 40) = 1;
    *(_QWORD *)(v3 + 44) = 1LL;
  }
  v4 = sub_18013CE34();
  *(_DWORD *)(v3 + 52) = 55;
  if ( v4 )
  {
    *(_QWORD *)(v3 + 56) = 16LL;
  }
  else
  {
    *(_DWORD *)(v3 + 56) = 20;
    *(_DWORD *)(v3 + 60) = 64;
  }
  *(_DWORD *)(v3 + 64) = 1;
  *(_BYTE *)(v3 + 68) = 1;
  *a1 = 0LL;
  if ( (unsigned int)sub_180095C50(&unk_1805FD898, &iid) )
  {
    *a1 = v3;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    goto LABEL_10;
  }
  if ( (unsigned int)sub_180095C50(v5, v6) )
  {
    *a1 = v3;
  }
  else if ( (int)sub_180096AA0(v3 + 8, v7) < 0 )
  {
    goto LABEL_10;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
LABEL_10:
  sub_1800DC9B0(v3);
  return v2;
}
