/*
 * XREFs of sub_1800071B0 @ 0x1800071B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800C826C @ 0x1800C826C (sub_1800C826C.c)
 *     sub_1800C8560 @ 0x1800C8560 (sub_1800C8560.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010A750 @ 0x18010A750 (sub_18010A750.c)
 *     sub_180111BC0 @ 0x180111BC0 (sub_180111BC0.c)
 *     sub_180143C7C @ 0x180143C7C (sub_180143C7C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180518688 @ 0x180518688 (sub_180518688.c)
 */

__int64 __fastcall sub_1800071B0(__int64 a1, int a2)
{
  char v3; // r8
  _DWORD *v4; // rbx
  int v5; // ecx
  char v6; // si
  __int64 v7; // rax
  int v8; // ecx
  void (__fastcall *v10)(__int64, __int64 *); // rbp
  int v11; // esi
  __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // esi
  void (__fastcall *v17)(__int64); // rdi
  void (__fastcall *v18)(__int64); // rdi
  void (__fastcall *v19)(__int64); // rdi
  __int64 v20; // [rsp+30h] [rbp-18h] BYREF
  int v21; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v23; // [rsp+50h] [rbp+8h] BYREF

  if ( !*(_DWORD *)(a1 + 60) )
    return 0LL;
  v3 = *(_BYTE *)(a1 + 96);
  *(_BYTE *)(a1 + 96) = a2 != 0;
  if ( (a2 != 0) == v3 )
    return 0LL;
  v4 = (_DWORD *)(a1 + 428);
  sub_180143C7C(a1 + 428);
  v5 = *(_DWORD *)(a1 + 40);
  v4[2] = v4[3];
  v6 = 1;
  v4[4] = -1;
  v4[3] = v5 == 1;
  v7 = sub_1800C8560();
  if ( (unsigned __int8)sub_1800C8618(v7) )
  {
    sub_1800C8560();
    sub_1800C826C(v8, *v4, v4[1], v4[2], v4[3], v4[4]);
  }
  if ( *(_BYTE *)(a1 + 96) )
  {
    v10 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(a1 - 40) + 48LL);
    if ( (char *)v10 == (char *)sub_180111BC0 )
      sub_180111BC0(a1 - 40, &v23);
    else
      v10(a1 - 40, &v23);
    if ( (GetSystemMetrics(8195) == 0) != *(_DWORD *)(a1 + 40) || (_DWORD)v23 != 1 )
      v6 = 0;
    *(_BYTE *)(a1 + 97) = v6;
    return 0LL;
  }
  if ( !*(_BYTE *)(a1 + 97) )
    return 0LL;
  *(_BYTE *)(a1 + 97) = 0;
  v11 = GetSystemMetrics(8195) == 0;
  if ( v11 == *(_DWORD *)(a1 + 40) )
    return 0LL;
  v12 = a1 - 120;
  v23 = a1 - 120;
  sub_180007414(&v23);
  v20 = a1 - 120;
  sub_180007414(&v20);
  v13 = *(unsigned int *)(a1 + 76);
  v21 = v11;
  v16 = sub_180518688(v15, v14, v13, &v20);
  if ( a1 != 120 )
  {
    v17 = *(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL);
    if ( (char *)v17 == (char *)sub_18010A750 )
      sub_18010A750(v12);
    else
      v17(v12);
  }
  if ( v16 >= 0 )
  {
    if ( v12 )
    {
      v19 = *(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL);
      if ( (char *)v19 == (char *)sub_18010A750 )
        sub_18010A750(v12);
      else
        v19(v12);
    }
    return 0LL;
  }
  sub_1800E45D0(retaddr, 481LL, "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp", (unsigned int)v16);
  if ( v12 )
  {
    v18 = *(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL);
    if ( (char *)v18 == (char *)sub_18010A750 )
      sub_18010A750(v12);
    else
      v18(v12);
  }
  return (unsigned int)v16;
}
