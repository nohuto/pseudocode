/*
 * XREFs of sub_1800C1FC8 @ 0x1800C1FC8
 * Callers:
 *     sub_18004B110 @ 0x18004B110 (sub_18004B110.c)
 *     sub_1800C2100 @ 0x1800C2100 (sub_1800C2100.c)
 *     sub_1802A7D74 @ 0x1802A7D74 (sub_1802A7D74.c)
 *     sub_1802A8050 @ 0x1802A8050 (sub_1802A8050.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_1800DC9B0 @ 0x1800DC9B0 (sub_1800DC9B0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     sub_180140770 @ 0x180140770 (sub_180140770.c)
 *     sub_180143EB0 @ 0x180143EB0 (sub_180143EB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C1FC8(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rsi
  int v8; // ebx
  int v9; // ecx
  char v10; // al
  _BOOL8 v11; // rcx
  _DWORD *v12; // rcx
  _DWORD *v13; // r9
  _DWORD *v14; // rdx
  int v15; // ebp
  __int64 v17; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v19; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  sub_180140770(&v19);
  v7 = v19;
  if ( !v19 )
  {
    v15 = -2147024882;
    v17 = 808LL;
    goto LABEL_28;
  }
  *(_DWORD *)(v19 + 40) = 2;
  v8 = 1;
  *(_DWORD *)(v7 + 44) = 1;
  *(_DWORD *)(v7 + 48) = 1;
  if ( (unsigned int)sub_18013CE34(v6) )
  {
    *(_DWORD *)(v7 + 52) = 55;
    *(_DWORD *)(v7 + 56) = 32;
    *(_DWORD *)(v7 + 60) = 0;
  }
  else
  {
    v9 = 37 - (*(_BYTE *)(a1 + 248) != 0);
    *(_DWORD *)(v7 + 52) = 55;
    *(_DWORD *)(v7 + 56) = v9;
    *(_DWORD *)(v7 + 60) = *(_BYTE *)(a1 + 248) != 0 ? 64 : 96;
  }
  v10 = sub_180143EB0(a2);
  v11 = *(_BYTE *)(a1 + 248) && !v10;
  *(_DWORD *)(v7 + 64) = v11;
  *(_BYTE *)(v7 + 68) = 1;
  if ( v10 )
  {
    if ( *(_BYTE *)(a1 + 248) || (unsigned int)sub_18013CE34(v11) )
      v8 = 0;
    *(_DWORD *)(v7 + 52) = 51;
    *(_DWORD *)(v7 + 56) = v8;
  }
  *a3 = 0LL;
  if ( sub_180095C50(dword_1805FD898, &iid) )
  {
    *a3 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v15 = 0;
    goto LABEL_11;
  }
  if ( sub_180095C50(v12, v13) )
  {
    *a3 = v7;
    v15 = 0;
  }
  else
  {
    v15 = sub_180096AA0(v7 + 8, v14, a3);
    if ( v15 < 0 )
      goto LABEL_11;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
LABEL_11:
  if ( v15 >= 0 )
  {
    v15 = 0;
    goto LABEL_13;
  }
  v17 = 847LL;
LABEL_28:
  sub_1800E45D0(retaddr, v17, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", (unsigned int)v15);
LABEL_13:
  if ( v7 )
  {
    v19 = 0LL;
    sub_1800DC9B0(v7);
  }
  return (unsigned int)v15;
}
