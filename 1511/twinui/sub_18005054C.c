/*
 * XREFs of sub_18005054C @ 0x18005054C
 * Callers:
 *     sub_18004FE6C @ 0x18004FE6C (sub_18004FE6C.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005054C(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  int v5; // eax
  LPVOID v6; // rcx
  __int64 v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  void *v10; // rax
  __int64 v12; // rdx
  __int64 v13; // r9
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+18h]

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 72);
  pv = 0LL;
  v15 = -1LL;
  v16 = -1LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v3 + 128LL))(v3, 6553603LL, &pv);
  v6 = pv;
  if ( v5 >= 0 && pv && *(_WORD *)pv )
    goto LABEL_9;
  v7 = *(_QWORD *)(a1 + 72);
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v15 = -1LL;
  v16 = -1LL;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v7 + 128LL))(v7, 68091905LL, &pv);
  v9 = v8;
  if ( v8 < 0 )
  {
    v13 = (unsigned int)v8;
    v12 = 797LL;
  }
  else
  {
    v6 = pv;
    if ( pv && *(_WORD *)pv )
    {
LABEL_9:
      v10 = 0LL;
      v16 = 0LL;
      pv = 0LL;
      v9 = 0;
      v15 = 0LL;
      *a2 = v6;
      goto LABEL_10;
    }
    v9 = -2147023728;
    v12 = 798LL;
    v13 = 2147943568LL;
  }
  sub_1800E45D0(retaddr, v12, "shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v13);
  v10 = pv;
LABEL_10:
  if ( v10 )
    CoTaskMemFree(v10);
  return v9;
}
