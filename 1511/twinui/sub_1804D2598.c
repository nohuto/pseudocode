/*
 * XREFs of sub_1804D2598 @ 0x1804D2598
 * Callers:
 *     sub_1804CF608 @ 0x1804CF608 (sub_1804CF608.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 */

__int64 __fastcall sub_1804D2598(__int64 a1, __int64 a2)
{
  _QWORD *v4; // r14
  HRESULT Instance; // edi
  __int64 v6; // rdi
  int v8; // [rsp+30h] [rbp-258h] BYREF
  __int64 v9; // [rsp+38h] [rbp-250h]
  int v10; // [rsp+40h] [rbp-248h]
  _DWORD v11[136]; // [rsp+50h] [rbp-238h] BYREF
  __int64 v12; // [rsp+290h] [rbp+8h] BYREF

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 12), 0xAu, (__int64)&stru_1806D2728);
  }
  if ( *(_QWORD *)(a1 + 96) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v12 = *(_QWORD *)(a1 + 96);
    *(_QWORD *)(a1 + 96) = a2;
    sub_180008184(&v12);
  }
  v4 = (_QWORD *)(a1 + 104);
  sub_180008184((__int64 *)(a1 + 104));
  Instance = CoCreateInstance(&stru_1806D1D90, 0LL, 1u, &stru_1806D1D80, (LPVOID *)(a1 + 104));
  if ( Instance < 0 )
    goto LABEL_12;
  v6 = *v4;
  v11[2] = 0;
  v10 = 0;
  v9 = 0LL;
  v11[0] = 1;
  v8 = 1;
  v11[1] = 7;
  Instance = (*(__int64 (__fastcall **)(__int64, _DWORD *, int *))(*(_QWORD *)v6 + 24LL))(v6, v11, &v8);
  if ( Instance < 0
    || (Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v4 + 40LL))(*v4, a1 + 8, a1 + 116),
        *(_BYTE *)(a1 + 120) = Instance >= 0,
        Instance < 0) )
  {
LABEL_12:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
  }
  return (unsigned int)Instance;
}
