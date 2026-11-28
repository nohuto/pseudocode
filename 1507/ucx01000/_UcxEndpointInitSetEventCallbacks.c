/*
 * XREFs of _UcxEndpointInitSetEventCallbacks @ 0x1C000BA80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UcxEndpointInitSetEventCallbacks(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax

  a2[10] = a3[4];
  a2[7] = a3[1];
  a2[8] = a3[2];
  a2[9] = a3[3];
  a2[11] = a3[5];
  a2[12] = a3[6];
  a2[13] = a3[7];
  a2[14] = a3[8];
  result = a3[9];
  a2[15] = result;
  return result;
}
