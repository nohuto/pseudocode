/*
 * XREFs of Template_zqqzz @ 0x1803F1528
 * Callers:
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x1803F1278 (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zqqzz(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        const wchar_t *a6,
        const wchar_t *a7)
{
  __int64 v7; // rcx
  int v8; // r9d
  __int64 v9; // rax
  int v10; // r8d
  const wchar_t *v11; // r10
  const wchar_t *v12; // rax
  bool v13; // zf
  int v15; // [rsp+20h] [rbp-31h] BYREF
  _QWORD v16[7]; // [rsp+30h] [rbp-21h] BYREF
  int v17; // [rsp+68h] [rbp+17h]
  int v18; // [rsp+6Ch] [rbp+1Bh]
  const wchar_t *v19; // [rsp+70h] [rbp+1Fh]
  int v20; // [rsp+78h] [rbp+27h]
  int v21; // [rsp+7Ch] [rbp+2Bh]

  v16[0] = L"AppsFolder";
  v15 = 0;
  v16[2] = &v15;
  v7 = -1LL;
  v16[1] = 22LL;
  v16[4] = &a5;
  v8 = 10;
  v16[3] = 4LL;
  v16[5] = 4LL;
  if ( a6 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a6[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  v17 = v10;
  v11 = L"NULL";
  v18 = 0;
  v12 = L"NULL";
  if ( a6 )
    v12 = a6;
  v16[6] = v12;
  v13 = a7 == 0LL;
  if ( a7 )
  {
    do
      ++v7;
    while ( a7[v7] );
    v8 = 2 * v7 + 2;
    v13 = a7 == 0LL;
  }
  if ( !v13 )
    v11 = a7;
  v20 = v8;
  v19 = v11;
  v21 = 0;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &TileXML_ProcessMRTResource,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v16);
}
