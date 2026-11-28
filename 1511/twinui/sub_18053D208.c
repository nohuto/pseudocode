/*
 * XREFs of sub_18053D208 @ 0x18053D208
 * Callers:
 *     sub_18053B05C @ 0x18053B05C (sub_18053B05C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E4590 @ 0x1801E4590 (sub_1801E4590.c)
 *     sub_18053CED4 @ 0x18053CED4 (sub_18053CED4.c)
 */

__int64 __fastcall sub_18053D208(__int64 a1)
{
  _QWORD *v1; // r15
  int Instance; // esi
  __int64 v4; // rdi
  unsigned int v5; // r14d
  unsigned int v7; // [rsp+70h] [rbp+40h] BYREF
  __int64 v8; // [rsp+78h] [rbp+48h] BYREF
  __int64 v9; // [rsp+80h] [rbp+50h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+58h] BYREF

  v1 = (_QWORD *)(a1 + 8);
  Instance = CoCreateInstance(&stru_1806D2658, 0LL, 0x17u, &stru_1806D2648, (LPVOID *)(a1 + 8));
  if ( Instance >= 0 )
  {
    v4 = *v1;
    v9 = 0LL;
    Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v4 + 24LL))(
                 v4,
                 0LL,
                 1LL,
                 &v9);
    if ( Instance >= 0 )
    {
      v7 = 0;
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, &v7);
      v5 = 0;
      if ( v7 )
      {
        while ( 1 )
        {
          v8 = 0LL;
          (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, v5, &v8);
          (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v8 + 40LL))(v8, &pv);
          Instance = sub_18053CED4(a1, (__int64)pv);
          if ( Instance < 0 )
            break;
          CoTaskMemFree(pv);
          sub_1801E4590(&v8);
          if ( ++v5 >= v7 )
            goto LABEL_8;
        }
        CoTaskMemFree(pv);
        sub_1801E4590(&v8);
      }
    }
LABEL_8:
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( Instance >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v1 + 48LL))(*v1, a1);
  }
  return (unsigned int)Instance;
}
