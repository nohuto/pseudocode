/*
 * XREFs of sub_1803C37D0 @ 0x1803C37D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004A6F8 @ 0x18004A6F8 (sub_18004A6F8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803C37D0(__int64 a1)
{
  _QWORD *v1; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 168);
  if ( !*v1 )
    return 2147943568LL;
  v7 = 0LL;
  v3 = sub_18004A6F8(v1, &v7);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 633;
LABEL_7:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v3);
    goto LABEL_8;
  }
  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 634;
    goto LABEL_7;
  }
LABEL_8:
  sub_180008184(&v7);
  return v4;
}
