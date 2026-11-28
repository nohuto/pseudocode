/*
 * XREFs of sub_18004F258 @ 0x18004F258
 * Callers:
 *     sub_18004EED0 @ 0x18004EED0 (sub_18004EED0.c)
 * Callees:
 *     sub_18004F35C @ 0x18004F35C (sub_18004F35C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004F258(__int64 *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v4; // rax
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v12; // rdx
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v17; // [rsp+80h] [rbp+20h] BYREF

  v4 = *a1;
  v17 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v4 + 24))(a1, &v17);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(retaddr, 74LL, "shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp", (unsigned int)v8);
    goto LABEL_7;
  }
  pv = 0LL;
  v14 = -1LL;
  v15 = -1LL;
  v10 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v17 + 32LL))(v17, &pv);
  v9 = v10;
  if ( v10 < 0 )
  {
    v12 = 76LL;
LABEL_11:
    sub_1800E45D0(retaddr, v12, "shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp", (unsigned int)v10);
    goto LABEL_4;
  }
  v10 = sub_18004F35C(*a2, *a3, *a4);
  v9 = v10;
  if ( v10 < 0 )
  {
    v12 = 77LL;
    goto LABEL_11;
  }
LABEL_4:
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v14 = 0LL;
  v15 = 0LL;
LABEL_7:
  sub_1800CA7D0(&v17);
  return v9;
}
