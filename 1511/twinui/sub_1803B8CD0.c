/*
 * XREFs of sub_1803B8CD0 @ 0x1803B8CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall sub_1803B8CD0(__int64 a1)
{
  __int64 v1; // rdx
  char result; // al

  v1 = *(_QWORD *)(a1 + 40);
  result = 0;
  if ( v1 && *(_DWORD *)(v1 + 216) && (*(_BYTE *)(v1 + 208) || *(_BYTE *)(v1 + 210)) )
    return 1;
  return result;
}
