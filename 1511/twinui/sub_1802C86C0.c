/*
 * XREFs of sub_1802C86C0 @ 0x1802C86C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1802C86C0(__int64 a1, IUnknown *a2)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = IUnknown_SetSite(*(IUnknown **)(a1 + 16), a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0((int)retaddr, 100, (int)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp", v2);
  return v3;
}
