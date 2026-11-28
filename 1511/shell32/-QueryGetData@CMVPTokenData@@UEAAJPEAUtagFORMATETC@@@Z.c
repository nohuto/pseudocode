/*
 * XREFs of ?QueryGetData@CMVPTokenData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x18039A150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CMVPTokenData::QueryGetData(CMVPTokenData *this, struct tagFORMATETC *a2)
{
  CLIPFORMAT cfFormat; // r9
  DWORD tymed; // r8d
  int v4; // ecx
  int v5; // edx

  cfFormat = a2->cfFormat;
  tymed = a2->tymed;
  v4 = 0;
  v5 = 0;
  do
  {
    if ( v5 )
      break;
    if ( word_180709A90 == cfFormat )
    {
      v4 = 1;
      if ( (tymed & *((_DWORD *)&word_180709A90 + 6)) != 0 )
        continue;
    }
    v4 = 0;
    v5 = 1;
  }
  while ( !v4 );
  return v4 == 0;
}
