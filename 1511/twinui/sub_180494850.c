/*
 * XREFs of sub_180494850 @ 0x180494850
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180137B30 @ 0x180137B30 (sub_180137B30.c)
 */

__int64 __fastcall sub_180494850(__int64 a1)
{
  LPVOID *ppv; // rdi
  HRESULT Instance; // eax
  unsigned __int32 v4; // edi
  int v6; // eax
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  ppv = (LPVOID *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 16) )
    return 0LL;
  sub_180008184((__int64 *)(a1 + 16));
  Instance = CoCreateInstance(&stru_1806CEC58, 0LL, 1u, &stru_1806CEC78, ppv);
  v4 = Instance;
  if ( Instance < 0 )
  {
    sub_1800E45D0((int)retaddr, 57, (int)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp", Instance);
    return v4;
  }
  v6 = sub_180137B30(a1 - 72);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 58, (int)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp", v6);
  return v7;
}
