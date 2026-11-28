/*
 * XREFs of sub_18039C4F0 @ 0x18039C4F0
 * Callers:
 *     sub_1801655F0 @ 0x1801655F0 (sub_1801655F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18039C4F0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // r9
  __int64 v13; // r9
  __int64 v14; // r9

  result = 0LL;
  v4 = *a2 - 0x4EAD7488CBF8D0A6LL;
  if ( *a2 == 0x4EAD7488CBF8D0A6LL )
    v4 = a2[1] - 0x15EE759D1D47409CLL;
  if ( !v4 )
  {
    if ( a1 )
    {
      v5 = a1 + 512;
LABEL_52:
      *a3 = v5;
      return result;
    }
    goto LABEL_51;
  }
  v6 = *a2 - 0x494D61599A9D33CELL;
  if ( *a2 == 0x494D61599A9D33CELL )
    v6 = a2[1] - 0x6D82729075AD9191LL;
  if ( !v6 )
  {
    if ( a1 )
    {
      v5 = a1 + 520;
      goto LABEL_52;
    }
LABEL_51:
    v5 = 0LL;
    goto LABEL_52;
  }
  v7 = *a2 - 0x40E2D13AA31C152FLL;
  if ( *a2 == 0x40E2D13AA31C152FLL )
    v7 = a2[1] + 0x31A7AD9C8D64B163LL;
  if ( !v7 )
  {
    if ( a1 )
    {
      v5 = a1 + 528;
      goto LABEL_52;
    }
    goto LABEL_51;
  }
  v8 = *a2 - 0x5FBBCC349A9FB867LL;
  if ( *a2 == 0x5FBBCC349A9FB867LL )
    v8 = a2[1] - 0x24A73EB11F2A34FELL;
  if ( !v8 )
  {
    if ( a1 )
    {
      v5 = a1 + 504;
      goto LABEL_52;
    }
    goto LABEL_51;
  }
  v9 = *a2 - 0x45FDD65A77407C87LL;
  if ( *a2 == 0x45FDD65A77407C87LL )
    v9 = a2[1] - 0x14F6973A16D471B0LL;
  if ( !v9 )
  {
    if ( a1 )
    {
      v5 = a1 + 536;
      goto LABEL_52;
    }
    goto LABEL_51;
  }
  v10 = *a2 + 0x6577403B89E0E29LL;
  if ( *a2 == 0xF9A88BFC4761F1D7uLL )
    v10 = a2[1] + 0x186202919FAFE92BLL;
  if ( !v10 )
  {
    if ( a1 )
    {
      v5 = a1 + 544;
      goto LABEL_52;
    }
    goto LABEL_51;
  }
  v11 = *a2 - 0x4C5940F1104B11D7LL;
  if ( *a2 == 0x4C5940F1104B11D7LL )
    v11 = a2[1] - 0x5CF49ABD24888A96LL;
  if ( !v11 )
  {
    if ( a1 )
    {
      v5 = a1 + 552;
      goto LABEL_52;
    }
    goto LABEL_51;
  }
  v12 = *a2 - 0x43CEA142EBD33A44LL;
  if ( *a2 == 0x43CEA142EBD33A44LL )
    v12 = a2[1] + 0x1E01292ECF3D1E69LL;
  if ( !v12 )
  {
    if ( a1 )
    {
      v5 = a1 + 560;
      goto LABEL_52;
    }
    goto LABEL_51;
  }
  v13 = *a2 - 0x457C83E8AD02B2D9LL;
  if ( *a2 == 0x457C83E8AD02B2D9LL )
    v13 = a2[1] - 0x4C63E1623FD520B1LL;
  if ( !v13 )
  {
    if ( a1 )
    {
      v5 = a1 + 568;
      goto LABEL_52;
    }
    goto LABEL_51;
  }
  v14 = *a2 - 0x4D4797675827591BLL;
  if ( *a2 == 0x4D4797675827591BLL )
    v14 = a2[1] + 0x4F2125A8953C295BLL;
  if ( !v14 )
  {
    if ( a1 )
    {
      v5 = a1 + 576;
      goto LABEL_52;
    }
    goto LABEL_51;
  }
  return sub_1803A17A0();
}
