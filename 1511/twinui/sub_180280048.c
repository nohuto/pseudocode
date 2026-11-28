/*
 * XREFs of sub_180280048 @ 0x180280048
 * Callers:
 *     sub_18027FDC0 @ 0x18027FDC0 (sub_18027FDC0.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180280048(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // edx
  int v3; // r9d
  LPVOID *ppv; // rdi
  HRESULT Instance; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 8) )
  {
    v1 = -2147023728;
    v2 = 324;
    v3 = -2147023728;
LABEL_8:
    sub_1800E45D0((int)retaddr, v2, (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", v3);
    return v1;
  }
  ppv = (LPVOID *)(a1 + 40);
  sub_1800CE624((__int64 *)(a1 + 40));
  Instance = CoCreateInstance(&pclsid, 0LL, 1u, &stru_1805F2700, ppv);
  v1 = Instance;
  if ( Instance < 0 )
  {
    v2 = 326;
LABEL_7:
    v3 = Instance;
    goto LABEL_8;
  }
  Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)*ppv + 48LL))(*ppv, 1LL, 4294967294LL);
  v1 = Instance;
  if ( Instance < 0 )
  {
    v2 = 327;
    goto LABEL_7;
  }
  return v1;
}
