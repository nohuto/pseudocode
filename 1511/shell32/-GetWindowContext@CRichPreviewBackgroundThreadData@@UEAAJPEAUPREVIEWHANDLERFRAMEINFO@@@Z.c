/*
 * XREFs of ?GetWindowContext@CRichPreviewBackgroundThreadData@@UEAAJPEAUPREVIEWHANDLERFRAMEINFO@@@Z @ 0x1804A6AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::GetWindowContext(
        CRichPreviewBackgroundThreadData *this,
        struct PREVIEWHANDLERFRAMEINFO *a2)
{
  unsigned int v3; // ebx
  int v4; // ecx
  WORD *p_key; // r8
  WORD v6; // ax
  int v7; // ecx
  char *v8; // rdx
  __int16 v9; // ax
  int v10; // ecx
  _WORD *v11; // rdx
  __int16 v12; // ax
  HACCEL v13; // rax
  tagACCEL paccel; // [rsp+20h] [rbp-1A8h] BYREF
  char v16; // [rsp+BEh] [rbp-10Ah] BYREF
  _BYTE v17[72]; // [rsp+15Ah] [rbp-6Eh] BYREF
  __int16 v18; // [rsp+1A2h] [rbp-26h]
  char v19; // [rsp+1A6h] [rbp-22h]
  __int16 v20; // [rsp+1A8h] [rbp-20h]

  v3 = 0;
  paccel.fVirt = 0;
  memset_0(&paccel.key, 0, 0x18AuLL);
  v4 = 0;
  p_key = &paccel.key;
  do
  {
    v6 = v4 + 65;
    *((_BYTE *)p_key - 2) = 17;
    ++v4;
    *p_key = v6;
    p_key += 3;
  }
  while ( v4 < 26 );
  v7 = 0;
  v8 = &v16;
  do
  {
    v9 = v7 + 65;
    *(v8 - 2) = 9;
    ++v7;
    *(_WORD *)v8 = v9;
    v8 += 6;
  }
  while ( v7 < 26 );
  v10 = 0;
  v11 = v17;
  do
  {
    v12 = v10 + 112;
    *((_BYTE *)v11 - 2) = 1;
    ++v10;
    *v11 = v12;
    v11 += 3;
  }
  while ( v10 < 12 );
  v17[70] = 1;
  v18 = 9;
  v19 = 5;
  v20 = 9;
  v13 = CreateAcceleratorTableW(&paccel, 66);
  a2->haccel = v13;
  if ( v13 )
    a2->cAccelEntries = CopyAcceleratorTableW(v13, 0LL, 0);
  else
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
