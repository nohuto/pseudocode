/*
 * XREFs of ?_IsEditFlagSet@CFTAssocInfo@@IEAAJKPEAH@Z @ 0x1804A0C5C
 * Callers:
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x18049E790 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z @ 0x1804A0B20 (-_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z.c)
 */

__int64 __fastcall CFTAssocInfo::_IsEditFlagSet(CFTAssocInfo *this, int a2, int *a3)
{
  unsigned int v4; // ebx
  int ProgIDEditFlags; // ecx
  int v7; // edi
  int v8; // edi
  int v9; // edi
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // edi
  int v14; // eax
  unsigned int v15; // ebx
  unsigned int v17; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  v17 = 0;
  ProgIDEditFlags = CFTAssocInfo::_GetProgIDEditFlags(this, &v17);
  if ( ProgIDEditFlags >= 0 )
    v4 = v17;
  else
    ProgIDEditFlags = 1;
  v7 = a2 - 1;
  if ( !v7 )
  {
    v15 = HIWORD(v4);
    goto LABEL_22;
  }
  v8 = v7 - 31;
  if ( !v8 )
  {
    v15 = v4 >> 8;
    goto LABEL_19;
  }
  v9 = v8 - 32;
  if ( !v9 )
  {
    v15 = v4 >> 9;
LABEL_19:
    LOBYTE(v15) = ~(_BYTE)v15;
LABEL_22:
    *a3 = v15 & 1;
    return (unsigned int)ProgIDEditFlags;
  }
  v10 = v9 - 64;
  if ( !v10 )
  {
    v14 = (unsigned __int8)~(_BYTE)v4 >> 3;
    goto LABEL_17;
  }
  v11 = v10 - 128;
  if ( !v11 )
  {
    v14 = (unsigned __int8)~(_BYTE)v4 >> 4;
    goto LABEL_17;
  }
  v12 = v11 - 1792;
  if ( !v12 )
  {
    LOBYTE(v14) = v4;
    goto LABEL_17;
  }
  v13 = v12 - 2048;
  if ( !v13 )
  {
    v14 = (unsigned __int8)v4 >> 1;
    goto LABEL_17;
  }
  if ( v13 == 12288 )
  {
    v14 = (unsigned __int8)~(_BYTE)v4 >> 2;
LABEL_17:
    *a3 = v14 & 1;
  }
  return (unsigned int)ProgIDEditFlags;
}
