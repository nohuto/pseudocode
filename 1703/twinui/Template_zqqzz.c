/*
 * XREFs of Template_zqqzz @ 0x1804EB0E4
 * Callers:
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x1804EAE24 (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zqqzz(
        unsigned __int64 _Arg2,
        const _EVENT_DESCRIPTOR *_Arg3,
        const wchar_t *_Arg4,
        const unsigned int RegHandle,
        unsigned int Descriptor,
        const wchar_t *_Arg0,
        const wchar_t *_Arg1)
{
  const wchar_t *v7; // rdx
  __int64 v8; // rax
  unsigned int v9; // r9d
  __int64 v10; // rcx
  unsigned int v11; // r8d
  const wchar_t *v12; // rcx
  bool v13; // zf
  unsigned int _Arg1a; // [rsp+20h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR EventData[5]; // [rsp+30h] [rbp-31h] BYREF

  v7 = _Arg0;
  EventData[0].Ptr = (unsigned __int64)L"AppsFolder";
  _Arg1a = 0;
  EventData[1].Ptr = (unsigned __int64)&_Arg1a;
  EventData[2].Ptr = (unsigned __int64)&Descriptor;
  v8 = -1LL;
  *(_QWORD *)&EventData[0].Size = 22LL;
  v9 = 10;
  *(_QWORD *)&EventData[1].Size = 4LL;
  *(_QWORD *)&EventData[2].Size = 4LL;
  if ( _Arg0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( _Arg0[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10;
  }
  v12 = _Arg1;
  EventData[3].Size = v11;
  EventData[3].Reserved = 0;
  if ( !_Arg0 )
    v7 = L"NULL";
  EventData[3].Ptr = (unsigned __int64)v7;
  v13 = _Arg1 == 0LL;
  if ( _Arg1 )
  {
    do
      ++v8;
    while ( _Arg1[v8] );
    v9 = 2 * v8 + 2;
    v13 = _Arg1 == 0LL;
  }
  if ( v13 )
    v12 = L"NULL";
  EventData[4].Size = v9;
  EventData[4].Ptr = (unsigned __int64)v12;
  EventData[4].Reserved = 0;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, &TileXML_ProcessMRTResource, 5u, EventData);
}
