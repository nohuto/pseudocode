/*
 * XREFs of UQoSpValidateProfileAttributes @ 0x1C01570B4
 * Callers:
 *     UQoSpParseDescriptor @ 0x1C01565D0 (UQoSpParseDescriptor.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     WPP_SF_DDd @ 0x1C0180480 (WPP_SF_DDd_ea_1C0180480.c)
 */

__int64 __fastcall UQoSpValidateProfileAttributes(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned __int64 v4; // rbp
  char v6; // di
  unsigned __int64 v7; // r9
  unsigned __int16 *v8; // rcx
  unsigned int v9; // r8d
  bool v10; // zf
  bool v12; // cc
  PDEVICE_OBJECT v13; // r10
  int v14; // r9d
  unsigned __int16 v15; // dx

  v4 = a2;
  v6 = 0;
  memset(a3, 0, 0x20uLL);
  v7 = *(_QWORD *)(a1 + 72);
  if ( v7 )
  {
    while ( 1 )
    {
      v8 = (unsigned __int16 *)(v7 + a1);
      if ( v7 < 0x50 )
        return 3221225485LL;
      if ( v7 >= v4 )
        return 3221225485LL;
      if ( (unsigned int)(v4 - v7) < 0x10 )
        return 3221225485LL;
      v9 = v8[1];
      if ( (int)v4 - (int)v7 < v9 )
        return 3221225485LL;
      if ( *v8 )
      {
        switch ( *v8 )
        {
          case 0x7D0u:
            if ( v9 < 0x18 )
              return 3221225485LL;
            v12 = *((_BYTE *)v8 + 16) <= 7u;
            *a3 = v8;
            if ( !v12 )
            {
              v13 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
              {
                v14 = *((unsigned __int8 *)v8 + 16);
                v15 = 37;
                goto LABEL_47;
              }
              return 3221225485LL;
            }
            break;
          case 0x7D1u:
            if ( v9 < 0x18 )
              return 3221225485LL;
            v12 = *((_BYTE *)v8 + 16) <= 0x3Fu;
            a3[1] = v8;
            if ( !v12 )
            {
              v13 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
              {
                v14 = *((unsigned __int8 *)v8 + 16);
                v15 = 38;
LABEL_47:
                WPP_SF_d(*((_QWORD *)v13 + 3), v15, (__int64)&WPP_87260bb36826391f8a036dcf97b551a9_Traceguids, v14);
                return 3221225485LL;
              }
              return 3221225485LL;
            }
            break;
          case 0x7D2u:
            if ( (unsigned __int16)v9 < 0x20u )
              return 3221225485LL;
            v10 = *((_QWORD *)v8 + 3) == -1LL;
            a3[2] = v8;
            if ( !v10 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x27u,
                  (__int64)&WPP_87260bb36826391f8a036dcf97b551a9_Traceguids);
              }
              return 3221225659LL;
            }
            if ( (unsigned int)(*((_DWORD *)v8 + 4) - 1) > 0x270F )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
              {
                WPP_SF_DDd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  40LL,
                  &WPP_87260bb36826391f8a036dcf97b551a9_Traceguids,
                  *((unsigned int *)v8 + 4),
                  1,
                  10000);
              }
              return 3221225485LL;
            }
            break;
          case 0x7D3u:
            if ( (unsigned __int16)v9 < 0x28u )
              return 3221225485LL;
            v10 = *((_QWORD *)v8 + 2) == -1LL;
            a3[3] = v8;
            if ( v10 && *((_QWORD *)v8 + 4) == -1LL && *((_QWORD *)v8 + 3) != -1LL )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x29u,
                  (__int64)&WPP_87260bb36826391f8a036dcf97b551a9_Traceguids);
              }
              return 3221225485LL;
            }
            break;
          default:
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
            {
              v14 = *v8;
              v15 = 42;
              goto LABEL_47;
            }
            return 3221225485LL;
        }
      }
      else
      {
        v6 = 1;
      }
      v7 = *((_QWORD *)v8 + 1);
      if ( !v7 || v6 )
        return 0LL;
    }
  }
  return 3221225485LL;
}
