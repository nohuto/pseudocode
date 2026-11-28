/*
 * XREFs of sub_180470720 @ 0x180470720
 * Callers:
 *     sub_18046AF50 @ 0x18046AF50 (sub_18046AF50.c)
 *     sub_1804705A4 @ 0x1804705A4 (sub_1804705A4.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_180456678 @ 0x180456678 (sub_180456678.c)
 *     sub_18057CD58 @ 0x18057CD58 (sub_18057CD58.c)
 *     sub_18057D7B8 @ 0x18057D7B8 (sub_18057D7B8.c)
 *     sub_18057D860 @ 0x18057D860 (sub_18057D860.c)
 */

__int64 __fastcall sub_180470720(__int64 a1, int a2, char a3)
{
  int v6; // r14d
  int v7; // eax
  int v8; // edx
  int v9; // r8d
  int v10; // edi
  int v11; // ebx
  int v12; // eax
  int v13; // edx
  int v14; // r8d
  int v15; // edi
  __int64 v16; // rax
  int v17; // edi
  __int64 v18; // rax
  __int64 result; // rax
  int v20; // edx
  int v21; // ecx
  int v22; // r9d
  int v23; // edi
  __int64 v24; // rax
  __int64 v25; // rax

  v6 = 165;
  if ( *(_DWORD *)(a1 + 240) == 2 )
    v6 = 205;
  v7 = sub_18004C034(a1, 0);
  v8 = 180;
  if ( a2 == 1 )
    v8 = 40;
  v9 = -1;
  v10 = 100 * *(_DWORD *)(a1 + 236) / v7 - v8;
  if ( !a3 )
  {
    if ( !a2 )
      goto LABEL_16;
LABEL_23:
    v21 = v10 - 110;
    if ( (unsigned int)(v10 - 110) >= 0x15E )
      v21 = 350;
    v20 = v9;
    v23 = v9;
    goto LABEL_26;
  }
  if ( a2 )
    goto LABEL_23;
  if ( !(unsigned __int8)sub_180456678(*(_DWORD *)(a1 + 588)) )
  {
    v11 = sub_18057CD58(*(_QWORD *)(a1 + 720));
    v12 = sub_18057CD58(*(_QWORD *)(a1 + 672));
    v13 = 350;
    v14 = v10 - v11 - v6;
    if ( (unsigned int)(v14 - 40) < 0x15E )
      v13 = v14 - 40;
    v15 = v10 - v12;
    v16 = *(_QWORD *)(a1 + 776);
    v17 = v15 - v11 - 40;
    if ( v16 )
    {
      *(_DWORD *)(v16 + 16) = v13;
      *(_DWORD *)(v16 + 20) = -1;
    }
    v18 = *(_QWORD *)(a1 + 792);
    if ( v18 )
    {
      *(_DWORD *)(v18 + 16) = v17;
      *(_DWORD *)(v18 + 20) = -1;
    }
    sub_18057D7B8(*(_QWORD *)(a1 + 656), sub_180469890, 0LL);
    return sub_18057D860(*(_QWORD *)(a1 + 656));
  }
LABEL_16:
  if ( (unsigned __int8)sub_180456678(*(_DWORD *)(a1 + 588)) )
    goto LABEL_23;
  v20 = 350;
  if ( (unsigned int)(v10 - v6 - 130) >= 0x15E )
    v21 = 350;
  else
    v21 = v10 - v6 - 130;
  v22 = v10 - v21 - v6;
  if ( (unsigned int)(v22 - 40) < 0x15E )
    v20 = v22 - 40;
  v23 = v10 - v20 - v21 - 40;
LABEL_26:
  v24 = *(_QWORD *)(a1 + 784);
  if ( v24 )
  {
    *(_DWORD *)(v24 + 16) = v21;
    *(_DWORD *)(v24 + 20) = v9;
  }
  v25 = *(_QWORD *)(a1 + 776);
  if ( v25 )
  {
    *(_DWORD *)(v25 + 16) = v20;
    *(_DWORD *)(v25 + 20) = v9;
  }
  result = *(_QWORD *)(a1 + 792);
  if ( result )
  {
    *(_DWORD *)(result + 16) = v23;
    *(_DWORD *)(result + 20) = v9;
  }
  return result;
}
