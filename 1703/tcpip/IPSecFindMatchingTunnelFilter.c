/*
 * XREFs of IPSecFindMatchingTunnelFilter @ 0x1C017CD90
 * Callers:
 *     IPSecGetTunnelInfoFromIPInformation @ 0x1C017D020 (IPSecGetTunnelInfoFromIPInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall IPSecFindMatchingTunnelFilter(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        _QWORD *a6,
        __int64 *a7)
{
  _QWORD *v7; // rsi
  __int64 *v8; // rdi
  int v11; // eax
  unsigned int v12; // eax
  __int64 v13; // rcx
  unsigned int NextFilter; // ebx
  int v15; // r8d
  const char *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v20; // [rsp+20h] [rbp-30h] BYREF
  __int64 v21; // [rsp+28h] [rbp-28h] BYREF
  __int16 v22[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v23; // [rsp+34h] [rbp-1Ch]
  int v24; // [rsp+3Ch] [rbp-14h]
  _QWORD v25[2]; // [rsp+40h] [rbp-10h]
  int v26; // [rsp+80h] [rbp+30h] BYREF
  __int64 v27; // [rsp+98h] [rbp+48h] BYREF

  v7 = a6;
  v8 = a7;
  v11 = a5;
  v25[0] = a4;
  *a6 = 0LL;
  *v8 = 0LL;
  v24 = v11;
  v25[1] = 20483LL;
  v27 = 0LL;
  v26 = 0;
  v20 = 0LL;
  v21 = 0LL;
  v23 = 0x200000000LL;
  v22[0] = a1;
  v12 = KfdEnumLayer(a1, v22, &v27, &v26);
  NextFilter = v12;
  if ( v12 )
  {
    v15 = v12;
    v16 = "KfdEnumLayer";
  }
  else
  {
    while ( v27 )
    {
      NextFilter = KfdGetNextFilter(&v27, &v21, &v20);
      v17 = v27;
      if ( NextFilter == -2147483622 )
        v17 = 0LL;
      v27 = v17;
      if ( NextFilter )
      {
        v16 = "KfdGetNextFilter";
        goto LABEL_12;
      }
      v18 = v20;
      if ( a3 == *(_DWORD *)(v20 + 52) )
      {
        v13 = v21;
        if ( a2 == *(_DWORD *)(v21 + 44) )
        {
          *v8 = v21;
          *v7 = v18;
          v21 = 0LL;
          v20 = 0LL;
          break;
        }
      }
      KfdDerefFilterContext(v20);
    }
    if ( *v8 )
      goto LABEL_14;
    NextFilter = -1073741275;
    v16 = "IPSecFindMatchingTunnelFilter";
LABEL_12:
    v15 = NextFilter;
  }
  WfpReportSysErrorAsNtStatus(v13, (int)v16, v15);
LABEL_14:
  if ( v20 )
    KfdDerefFilterContext(v20);
  if ( v27 )
    KfdFreeEnumHandle();
  return NextFilter;
}
