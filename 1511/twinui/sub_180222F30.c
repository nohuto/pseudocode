/*
 * XREFs of sub_180222F30 @ 0x180222F30
 * Callers:
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 *     sub_18021EE70 @ 0x18021EE70 (sub_18021EE70.c)
 *     sub_180220560 @ 0x180220560 (sub_180220560.c)
 *     sub_180220DF8 @ 0x180220DF8 (sub_180220DF8.c)
 *     sub_180222CA4 @ 0x180222CA4 (sub_180222CA4.c)
 * Callees:
 *     sub_18021ADFC @ 0x18021ADFC (sub_18021ADFC.c)
 *     sub_18021D870 @ 0x18021D870 (sub_18021D870.c)
 *     sub_180221C60 @ 0x180221C60 (sub_180221C60.c)
 *     sub_180223A14 @ 0x180223A14 (sub_180223A14.c)
 */

__int64 __fastcall sub_180222F30(_QWORD *pData)
{
  __int64 v1; // rdx
  char v3; // r9
  int v4; // edi
  char v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = pData[42];
  v6 = 0;
  if ( v1 )
  {
    v3 = 1;
  }
  else
  {
    v1 = pData[2];
    v3 = 0;
  }
  v4 = sub_180223A14((_DWORD)pData, v1, (_DWORD)pData, v3, (__int64)&v6);
  if ( v4 >= 0 && v6 )
  {
    *((_DWORD *)pData + 74) = ((unsigned __int8)~*((_BYTE *)pData + 328) >> 3) & 1;
    sub_18021ADFC((volatile signed __int32 *)pData);
    sub_180221C60((__int64)pData);
    *((_DWORD *)pData + 119) = ((unsigned __int8)~*((_BYTE *)pData + 328) >> 1) & 1;
  }
  else if ( v4 != -2147024713 )
  {
    sub_18021D870((__int64)pData);
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
