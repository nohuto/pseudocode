/*
 * XREFs of sub_1802C83D0 @ 0x1802C83D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1802C83D0(__int64 a1, const IID *a2, void **a3)
{
  HRESULT Site; // eax
  unsigned __int32 v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  Site = IUnknown_GetSite(*(IUnknown **)(a1 + 16), a2, a3);
  v4 = Site;
  if ( Site < 0 )
    sub_1800E45D0((int)retaddr, 105, (int)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp", Site);
  return v4;
}
