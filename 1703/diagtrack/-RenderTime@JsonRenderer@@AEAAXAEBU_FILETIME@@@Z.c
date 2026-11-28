/*
 * XREFs of ?RenderTime@JsonRenderer@@AEAAXAEBU_FILETIME@@@Z @ 0x18004BE10
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x18004B5B0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18004C0B0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18004CB80 (-Grow@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     FormatUint @ 0x18004CBF0 (FormatUint.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall JsonRenderer::RenderTime(JsonRenderer *this, const struct _FILETIME *a2)
{
  WORD wHour; // di
  WORD wYear; // ax
  int v5; // ebx
  unsigned int v6; // r11d
  unsigned int wDay; // r8d
  char *v8; // r10
  int v9; // r9d
  char *v10; // r10
  int v11; // r9d
  unsigned int v12; // r8d
  unsigned int wMinute; // r8d
  char *v14; // r10
  int v15; // r9d
  unsigned int wSecond; // r8d
  char *v17; // r9
  int v18; // r8d
  __int16 *v19; // r9
  int v20; // edx
  char *v21; // rbx
  char *v22; // rdi
  __int64 v23; // rsi
  int v24; // edx
  char v25; // al
  int v26; // edx
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v28[5]; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v29[5]; // [rsp+35h] [rbp-2Bh] BYREF
  char v30; // [rsp+3Ah] [rbp-26h] BYREF
  char v31; // [rsp+3Dh] [rbp-23h] BYREF
  char v32; // [rsp+40h] [rbp-20h] BYREF
  char v33; // [rsp+43h] [rbp-1Dh] BYREF
  __int16 v34; // [rsp+4Bh] [rbp-15h] BYREF

  if ( FileTimeToSystemTime(a2, &SystemTime) )
  {
    wHour = SystemTime.wHour;
    wYear = SystemTime.wYear;
  }
  else
  {
    wHour = 0;
    wYear = 0;
    *(_QWORD *)&SystemTime.wHour = 0LL;
    *(_QWORD *)&SystemTime.wYear = 0LL;
  }
  FormatUint(wYear, v28, 4LL);
  v5 = 2;
  v28[4] = 45;
  FormatUint(SystemTime.wMonth, v29, 2LL);
  wDay = SystemTime.wDay;
  v8 = &v30;
  v9 = 2;
  v29[2] = 45;
  do
  {
    *--v8 = wDay % 0xA + 48;
    wDay /= 0xAu;
    --v9;
  }
  while ( v9 );
  v30 = 84;
  v10 = &v31;
  v11 = 2;
  v12 = wHour;
  do
  {
    *--v10 = v12 % 0xA + 48;
    v12 /= 0xAu;
    --v11;
  }
  while ( v11 );
  wMinute = SystemTime.wMinute;
  v14 = &v32;
  v31 = 58;
  v15 = 2;
  do
  {
    *--v14 = wMinute % 0xA + 48;
    wMinute /= 0xAu;
    --v15;
  }
  while ( v15 );
  wSecond = SystemTime.wSecond;
  v17 = &v33;
  v32 = 58;
  do
  {
    *--v17 = wSecond % 0xA + 48;
    wSecond /= 0xAu;
    --v5;
  }
  while ( v5 );
  v33 = 46;
  v18 = 7;
  v19 = &v34;
  do
  {
    v19 = (__int16 *)((char *)v19 - 1);
    *(_BYTE *)v19 = v6 % 0xA + 48;
    v6 /= 0xAu;
    --v18;
  }
  while ( v18 );
  v20 = *((_DWORD *)this + 5);
  v21 = (char *)this + 8;
  v34 = 90;
  if ( *((_DWORD *)this + 4) == v20 )
    JsonInternal::PodVector<char>::Grow((char *)this + 8, (unsigned int)(v20 + 1));
  v22 = v28;
  v23 = 28LL;
  *(_BYTE *)((unsigned int)(*((_DWORD *)v21 + 2))++ + *(_QWORD *)v21) = 34;
  do
  {
    v24 = *((_DWORD *)v21 + 3);
    if ( *((_DWORD *)v21 + 2) == v24 )
      JsonInternal::PodVector<char>::Grow(v21, (unsigned int)(v24 + 1));
    v25 = *v22++;
    *(_BYTE *)((unsigned int)(*((_DWORD *)v21 + 2))++ + *(_QWORD *)v21) = v25;
    --v23;
  }
  while ( v23 );
  v26 = *((_DWORD *)v21 + 3);
  if ( *((_DWORD *)v21 + 2) == v26 )
    JsonInternal::PodVector<char>::Grow(v21, (unsigned int)(v26 + 1));
  *(_BYTE *)((unsigned int)(*((_DWORD *)v21 + 2))++ + *(_QWORD *)v21) = 34;
}
