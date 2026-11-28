/*
 * XREFs of sub_18022B9CC @ 0x18022B9CC
 * Callers:
 *     sub_18022BC30 @ 0x18022BC30 (sub_18022BC30.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_180127860 @ 0x180127860 (sub_180127860.c)
 *     sub_18022AD18 @ 0x18022AD18 (sub_18022AD18.c)
 *     sub_18022B7E4 @ 0x18022B7E4 (sub_18022B7E4.c)
 *     sub_18022BD4C @ 0x18022BD4C (sub_18022BD4C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18022B9CC(__int64 a1, int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  const WCHAR *v6; // rax
  __int64 v7; // rbx
  LONG WindowLongW; // eax
  char v9; // cl
  int v10; // r8d
  bool v11; // zf
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  int v16; // edi
  int v17; // edx
  __int64 v19; // [rsp+38h] [rbp-20h] BYREF
  volatile signed __int32 *v20; // [rsp+40h] [rbp-18h]
  bool v21; // [rsp+60h] [rbp+8h] BYREF
  __int64 v22; // [rsp+70h] [rbp+18h] BYREF

  v22 = *(_QWORD *)(a1 + 256);
  v4 = v22;
  sub_180007414(&v22);
  sub_180127860(&v19, (__int64 *)(a1 + 264));
  v6 = (const WCHAR *)sub_18022B7E4(v5, a2);
  sub_18022AD18(a2, v6);
  if ( !v4 )
    goto LABEL_29;
  v7 = v19;
  if ( (*(_BYTE *)(v19 + 16) & 2) != 0 )
    goto LABEL_29;
  WindowLongW = GetWindowLongW(*(HWND *)(v19 + 8), -16);
  if ( !WindowLongW || (WindowLongW & 0x20000000) != 0 || !*(_QWORD *)v7 )
    goto LABEL_29;
  v9 = *(_BYTE *)(v7 + 16) & 1;
  v10 = *(_DWORD *)(v7 + 16);
  v21 = (v10 & 8) != 0;
  if ( a2 > 58 )
  {
    v12 = a2 - 61;
    v11 = v12 == 0;
  }
  else
  {
    if ( a2 == 58 )
    {
      if ( !*(_BYTE *)(a1 + 348) || *(_BYTE *)(a1 + 349) )
        goto LABEL_29;
      goto LABEL_25;
    }
    v12 = a2 - 51;
    v11 = v12 == 0;
  }
  if ( !v11 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( v16 )
          {
            if ( v16 != 1 )
              goto LABEL_29;
            v17 = 10;
          }
          else
          {
            v17 = 9;
          }
        }
        else
        {
          v17 = 8;
        }
      }
      else
      {
        v17 = 7;
      }
    }
    else
    {
      v17 = 6;
    }
    goto LABEL_26;
  }
LABEL_25:
  v17 = 5 - ((v10 & 1) != 0);
  *(_DWORD *)(v7 + 16) = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(16 * ((v10 & 1) == 0))) & 0x10;
  v9 = 1;
LABEL_26:
  if ( v9 )
  {
    sub_18022BD4C(a1, v17, *(_QWORD *)v7, 0, (__int64)&v21);
    if ( v21 )
      *(_DWORD *)(v7 + 16) |= 8u;
  }
LABEL_29:
  if ( v20 )
    sub_18011F294(v20);
  return sub_180008184(&v22);
}
