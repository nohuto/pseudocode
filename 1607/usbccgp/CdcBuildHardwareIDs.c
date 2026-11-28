/*
 * XREFs of CdcBuildHardwareIDs @ 0x1C002AA1C
 * Callers:
 *     BuildIds @ 0x1C002A4C8 (BuildIds.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x1C00142D8 (RtlStringCbPrintfExW.c)
 */

__int64 __fastcall CdcBuildHardwareIDs(
        NTSTRSAFE_PWSTR pszDest,
        __int64 a2,
        _WORD *a3,
        unsigned __int16 *a4,
        __int64 a5,
        int a6)
{
  int v6; // edi
  __int64 v7; // rsi
  NTSTRSAFE_PWSTR v8; // r11
  size_t v11; // r10
  int v12; // ecx
  const wchar_t *pszFormat; // rax
  NTSTATUS v14; // eax
  size_t v15; // r10
  wchar_t *v16; // r11
  NTSTRSAFE_PWSTR v17; // r11
  size_t v18; // r10
  NTSTATUS v19; // eax
  const wchar_t *v20; // rax
  size_t v21; // r10
  wchar_t *v22; // r11
  NTSTRSAFE_PWSTR v23; // r11
  size_t v24; // r10
  const wchar_t *v25; // rax
  NTSTATUS v26; // eax
  size_t v27; // r10
  wchar_t *v28; // r11
  int v29; // edi
  int v30; // edi
  NTSTRSAFE_PWSTR v31; // r11
  size_t v32; // r10
  const wchar_t *v33; // rax
  NTSTATUS v34; // eax
  __int64 v36; // [rsp+30h] [rbp-40h]
  __int64 v37; // [rsp+38h] [rbp-38h]
  __int64 v38; // [rsp+40h] [rbp-30h]
  __int64 v39; // [rsp+48h] [rbp-28h]
  int v40; // [rsp+48h] [rbp-28h]
  size_t pcbRemaining[2]; // [rsp+60h] [rbp-10h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+A0h] [rbp+30h] BYREF

  v6 = a6;
  v7 = a5;
  ppszDestEnd = pszDest;
  v8 = pszDest;
  pcbRemaining[0] = 1024LL;
  v11 = 1024LL;
  switch ( a6 )
  {
    case 0:
      v12 = -1073741595;
LABEL_14:
      if ( v12 < 0 )
        return (unsigned int)v12;
      if ( v11 <= 2 )
        return (unsigned int)-2147483643;
      v15 = v11 - 2;
      *v8 = 0;
      v16 = v8 + 1;
      pcbRemaining[0] = v15;
      ppszDestEnd = v16;
      switch ( v6 )
      {
        case 1:
          LODWORD(v38) = *(unsigned __int8 *)(v7 + 2);
          v20 = L"USB\\Vid_%04x&Pid_%04x&MI_%02x";
          break;
        case 2:
          LODWORD(v39) = *(unsigned __int8 *)(v7 + 6);
          LODWORD(v38) = a4[6];
          LODWORD(v37) = a4[5];
          LODWORD(v36) = a4[4];
          v19 = RtlStringCbPrintfExW(
                  v16,
                  v15,
                  &ppszDestEnd,
                  pcbRemaining,
                  0,
                  L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&Cdc_%02x",
                  v36,
                  v37,
                  v38,
                  v39);
          goto LABEL_26;
        case 3:
          LODWORD(v38) = a4[6];
          v20 = L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&Cdc_Modem";
          break;
        case 4:
          LODWORD(v38) = a4[6];
          LODWORD(v37) = a4[5];
          LODWORD(v36) = a4[4];
          v19 = RtlStringCbPrintfExW(
                  v16,
                  v15,
                  &ppszDestEnd,
                  pcbRemaining,
                  0,
                  L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&WPD_OBEX",
                  v36,
                  v37,
                  v38);
LABEL_26:
          v18 = pcbRemaining[0];
          v12 = v19;
          v17 = ppszDestEnd;
LABEL_27:
          if ( v12 < 0 )
            return (unsigned int)v12;
          if ( v18 <= 2 )
            return (unsigned int)-2147483643;
          v21 = v18 - 2;
          *v17 = 0;
          v22 = v17 + 1;
          pcbRemaining[0] = v21;
          ppszDestEnd = v22;
          if ( v6 == 2 )
          {
            LODWORD(v39) = *(unsigned __int8 *)(v7 + 2);
            LODWORD(v38) = *(unsigned __int8 *)(v7 + 6);
            LODWORD(v37) = a4[5];
            LODWORD(v36) = a4[4];
            v26 = RtlStringCbPrintfExW(
                    v22,
                    v21,
                    &ppszDestEnd,
                    pcbRemaining,
                    0,
                    L"USB\\Vid_%04x&Pid_%04x&Cdc_%02x&MI_%02x",
                    v36,
                    v37,
                    v38,
                    v39);
          }
          else
          {
            if ( v6 == 3 )
            {
              LODWORD(v38) = *(unsigned __int8 *)(v7 + 2);
              v25 = L"USB\\Vid_%04x&Pid_%04x&Cdc_Modem&MI_%02x";
            }
            else
            {
              if ( v6 != 4 )
              {
                v23 = v22 - 1;
                v24 = v21 + 2;
                goto LABEL_38;
              }
              LODWORD(v38) = *(unsigned __int8 *)(v7 + 2);
              v25 = L"USB\\Vid_%04x&Pid_%04x&WPD_OBEX&MI_%02x";
            }
            LODWORD(v37) = a4[5];
            LODWORD(v36) = a4[4];
            v26 = RtlStringCbPrintfExW(v22, v21, &ppszDestEnd, pcbRemaining, 0, v25, v36, v37, v38);
          }
          v23 = ppszDestEnd;
          v12 = v26;
          v24 = pcbRemaining[0];
LABEL_38:
          if ( v12 < 0 )
            return (unsigned int)v12;
          if ( v24 > 2 )
          {
            v27 = v24 - 2;
            *v23 = 0;
            v28 = v23 + 1;
            pcbRemaining[0] = v27;
            ppszDestEnd = v28;
            v29 = v6 - 2;
            if ( v29 )
            {
              v30 = v29 - 1;
              if ( v30 )
              {
                if ( v30 != 1 )
                {
                  v31 = v28 - 1;
                  v32 = v27 + 2;
LABEL_49:
                  if ( v12 < 0 )
                    return (unsigned int)v12;
                  if ( v32 > 4 )
                  {
                    *(_DWORD *)v31 = 0;
                    *a3 = 1024 - (v32 - 4);
                    return (unsigned int)v12;
                  }
                  return (unsigned int)-2147483643;
                }
                LODWORD(v37) = a4[5];
                v33 = L"USB\\Vid_%04x&Pid_%04x&WPD_OBEX";
              }
              else
              {
                LODWORD(v37) = a4[5];
                v33 = L"USB\\Vid_%04x&Pid_%04x&Cdc_Modem";
              }
              LODWORD(v36) = a4[4];
              v34 = RtlStringCbPrintfExW(v28, v27, &ppszDestEnd, pcbRemaining, 0, v33, v36, v37);
            }
            else
            {
              LODWORD(v38) = *(unsigned __int8 *)(v7 + 6);
              LODWORD(v37) = a4[5];
              LODWORD(v36) = a4[4];
              v34 = RtlStringCbPrintfExW(
                      v28,
                      v27,
                      &ppszDestEnd,
                      pcbRemaining,
                      0,
                      L"USB\\Vid_%04x&Pid_%04x&Cdc_%02x",
                      v36,
                      v37,
                      v38);
            }
            v31 = ppszDestEnd;
            v12 = v34;
            v32 = pcbRemaining[0];
            goto LABEL_49;
          }
          return (unsigned int)-2147483643;
        default:
          v17 = v16 - 1;
          v18 = v15 + 2;
          goto LABEL_27;
      }
      LODWORD(v37) = a4[5];
      LODWORD(v36) = a4[4];
      v19 = RtlStringCbPrintfExW(v16, v15, &ppszDestEnd, pcbRemaining, 0, v20, v36, v37, v38);
      goto LABEL_26;
    case 1:
      v40 = *(unsigned __int8 *)(a5 + 2);
      pszFormat = L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&MI_%02x";
      goto LABEL_11;
    case 2:
      v14 = RtlStringCbPrintfExW(
              pszDest,
              0x400uLL,
              &ppszDestEnd,
              pcbRemaining,
              0,
              L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&Cdc_%02x&MI_%02x",
              a4[4],
              a4[5],
              a4[6],
              *(unsigned __int8 *)(a5 + 6),
              *(unsigned __int8 *)(a5 + 2));
LABEL_12:
      v8 = ppszDestEnd;
      v12 = v14;
      v11 = pcbRemaining[0];
      goto LABEL_14;
    case 3:
      v40 = *(unsigned __int8 *)(a5 + 2);
      pszFormat = L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&Cdc_Modem&MI_%02x";
      goto LABEL_11;
    case 4:
      v40 = *(unsigned __int8 *)(a5 + 2);
      pszFormat = L"USB\\Vid_%04x&Pid_%04x&Rev_%04x&WPD_OBEX&MI_%02x";
LABEL_11:
      v14 = RtlStringCbPrintfExW(pszDest, 0x400uLL, &ppszDestEnd, pcbRemaining, 0, pszFormat, a4[4], a4[5], a4[6], v40);
      goto LABEL_12;
  }
  return (unsigned int)-1073741595;
}
