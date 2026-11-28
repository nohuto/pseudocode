/*
 * XREFs of sub_180470FBC @ 0x180470FBC
 * Callers:
 *     sub_18046B1C0 @ 0x18046B1C0 (sub_18046B1C0.c)
 *     sub_180470F44 @ 0x180470F44 (sub_180470F44.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_18057CD58 @ 0x18057CD58 (sub_18057CD58.c)
 *     sub_18057D7B8 @ 0x18057D7B8 (sub_18057D7B8.c)
 *     sub_18057D860 @ 0x18057D860 (sub_18057D860.c)
 */

__int64 __fastcall sub_180470FBC(__int64 a1, int a2, char a3)
{
  int v6; // eax
  int v7; // r9d
  int v8; // edi
  int v9; // ebx
  int v10; // eax
  int v11; // edx
  int v12; // edi
  __int64 v13; // rax
  int v14; // edi
  __int64 v15; // rax
  __int64 result; // rax
  int v17; // edx
  int v18; // r8d
  int v19; // edi
  __int64 v20; // rax
  __int64 v21; // rax

  v6 = sub_18004C034(a1, 0);
  v7 = 180;
  if ( a2 == 1 )
    v7 = 40;
  v8 = 100 * *(_DWORD *)(a1 + 220) / v6 - v7;
  if ( a3 )
  {
    if ( !a2 )
    {
      v9 = sub_18057CD58(*(_QWORD *)(a1 + 464));
      v10 = sub_18057CD58(*(_QWORD *)(a1 + 432));
      v11 = 350;
      if ( (unsigned int)(v8 - v9 - 240) < 0x15E )
        v11 = v8 - v9 - 240;
      v12 = v8 - v10;
      v13 = *(_QWORD *)(a1 + 488);
      v14 = v12 - v9 - 40;
      if ( v13 )
      {
        *(_DWORD *)(v13 + 16) = v11;
        *(_DWORD *)(v13 + 20) = -1;
      }
      v15 = *(_QWORD *)(a1 + 504);
      if ( v15 )
      {
        *(_DWORD *)(v15 + 16) = v14;
        *(_DWORD *)(v15 + 20) = -1;
      }
      sub_18057D7B8(*(_QWORD *)(a1 + 384), sub_180469890, 0LL);
      return sub_18057D860(*(_QWORD *)(a1 + 384));
    }
  }
  else if ( !a2 )
  {
    v17 = 350;
    if ( (unsigned int)(v8 - 330) >= 0x15E )
      v18 = 350;
    else
      v18 = v8 - 330;
    if ( (unsigned int)(v8 - v18 - 240) < 0x15E )
      v17 = v8 - v18 - 240;
    v19 = v8 - v17 - v18 - 40;
    goto LABEL_23;
  }
  v18 = v8 - 110;
  if ( (unsigned int)(v8 - 110) >= 0x15E )
    v18 = 350;
  v17 = -1;
  v19 = -1;
LABEL_23:
  v20 = *(_QWORD *)(a1 + 496);
  if ( v20 )
  {
    *(_DWORD *)(v20 + 16) = v18;
    *(_DWORD *)(v20 + 20) = -1;
  }
  v21 = *(_QWORD *)(a1 + 488);
  if ( v21 )
  {
    *(_DWORD *)(v21 + 16) = v17;
    *(_DWORD *)(v21 + 20) = -1;
  }
  result = *(_QWORD *)(a1 + 504);
  if ( result )
  {
    *(_DWORD *)(result + 16) = v19;
    *(_DWORD *)(result + 20) = -1;
  }
  return result;
}
