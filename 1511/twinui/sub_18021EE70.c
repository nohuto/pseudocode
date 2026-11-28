/*
 * XREFs of sub_18021EE70 @ 0x18021EE70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180219C20 @ 0x180219C20 (sub_180219C20.c)
 *     sub_18021D870 @ 0x18021D870 (sub_18021D870.c)
 *     sub_180222F30 @ 0x180222F30 (sub_180222F30.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 */

__int64 __fastcall sub_18021EE70(void *pData, int a2)
{
  unsigned int v2; // edi

  v2 = 0;
  if ( a2 == 1 )
  {
    if ( !*((_DWORD *)pData + 100) )
    {
      if ( (unsigned int)sub_180219C20((__int64)pData) == *((_DWORD *)pData + 112) )
        sub_18021D870((__int64)pData);
      else
        sub_180222F30(pData);
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 68) & 1) != 0
        && *((_BYTE *)RequestContext + 65) >= 4u )
      {
        sub_1802235B4(*((_QWORD *)RequestContext + 7), 19LL, &unk_1806AB778, 3LL);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
