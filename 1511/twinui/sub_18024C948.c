/*
 * XREFs of sub_18024C948 @ 0x18024C948
 * Callers:
 *     sub_18024D2B4 @ 0x18024D2B4 (sub_18024D2B4.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18024C948(IStream *a1, _DWORD *a2)
{
  HRESULT result; // eax
  unsigned __int8 pv; // [rsp+40h] [rbp+18h] BYREF
  unsigned __int8 v5; // [rsp+41h] [rbp+19h]
  unsigned __int8 v6; // [rsp+42h] [rbp+1Ah]
  unsigned __int8 v7; // [rsp+43h] [rbp+1Bh]

  result = IStream_Read(a1, &pv, 4u);
  if ( result >= 0 )
    *a2 = v7 + (pv << 24) + (v5 << 16) + (v6 << 8);
  return result;
}
