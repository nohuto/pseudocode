/*
 * XREFs of LogParserError @ 0x1C0027168
 * Callers:
 *     HidpStartDevice @ 0x1C00200E0 (HidpStartDevice.c)
 * Callees:
 *     TraceLoggingParserError @ 0x1C00103E4 (TraceLoggingParserError.c)
 *     WPP_RECORDER_SF_DDD @ 0x1C0010600 (WPP_RECORDER_SF_DDD_ea_1C0010600.c)
 *     WPP_RECORDER_SF_dDDD @ 0x1C00106E8 (WPP_RECORDER_SF_dDDD.c)
 *     WPP_RECORDER_SF_DDDddddd @ 0x1C00107F0 (WPP_RECORDER_SF_DDDddddd.c)
 */

void __fastcall LogParserError(__int64 a1)
{
  __int64 v1; // r8
  __int64 v3; // rdx
  unsigned __int16 v4; // cx
  unsigned int v5; // eax
  const char *v6; // rdx
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  const char *v10; // rdx
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  int v18; // [rsp+20h] [rbp-58h]

  v1 = *(unsigned int *)(a1 + 116);
  v3 = *(unsigned __int16 *)(a1 + 32);
  v4 = *(_WORD *)(a1 + 34);
  v5 = *(_DWORD *)(a1 + 120);
  if ( v5 <= 0x40 )
  {
    if ( v5 == 64 )
    {
      WPP_RECORDER_SF_DDD((unsigned __int16)v3, v3, v1, 0x40u, v18);
      v6 = "The given report descriptor was found to have a valid report descriptorcontaining a scenario that this parser"
           " does not support";
      goto LABEL_49;
    }
    if ( v5 > 0x10 )
    {
      if ( v5 > 0x1A )
      {
        v15 = v5 - 27;
        if ( !v15 )
        {
          WPP_RECORDER_SF_DDD((unsigned __int16)v3, v3, v1, 0x3Cu, v18);
          v6 = "A main item was detected outside of a top level collection";
          goto LABEL_49;
        }
        v16 = v15 - 5;
        if ( !v16 )
        {
          WPP_RECORDER_SF_DDD((unsigned __int16)v3, v3, v1, 0x3Du, v18);
          v6 = "A start delimiter token was found with no corresponding end delimiter";
          goto LABEL_49;
        }
        v17 = v16 - 1;
        if ( v17 )
        {
          if ( v17 != 1 )
            return;
          WPP_RECORDER_SF_DDD((unsigned __int16)v3, v3, v1, 0x3Fu, v18);
          v6 = "The parser detected either a close delimiter without a corresponding open delimiter or detected a nested open delimiter";
          goto LABEL_49;
        }
        WPP_RECORDER_SF_dDDD((unsigned __int16)v3, v3, v1, 0x3Eu, v18);
        v10 = "The parser detected a non-usage item with a delimiter declaration";
      }
      else
      {
        if ( v5 == 26 )
        {
          WPP_RECORDER_SF_DDD((unsigned __int16)v3, v3, v1, 0x3Bu, v18);
          v6 = "No top level collections were found in this device";
          goto LABEL_49;
        }
        v11 = v5 - 18;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( !v13 )
            {
              WPP_RECORDER_SF_DDD((unsigned __int16)v3, v3, v1, 0x38u, v18);
              v6 = "A bad report ID value was found.Report IDs must be within the range of 1-255";
              goto LABEL_49;
            }
            v14 = v13 - 1;
            if ( v14 )
            {
              if ( v14 != 1 )
                return;
              WPP_RECORDER_SF_dDDD(v4, (unsigned __int16)v3, v1, 0x3Au, v18);
              v10 = "The default report ID is only allowed for devices with one top-level collection and don't have any r"
                    "eport IDs explicitly declared";
            }
            else
            {
              WPP_RECORDER_SF_dDDD(v4, (unsigned __int16)v3, v1, 0x39u, v18);
              v10 = "No report ID in collection";
            }
          }
          else
          {
            WPP_RECORDER_SF_dDDD((unsigned __int16)v3, v3, v1, 0x37u, v18);
            v10 = "Report ID declaration found outside of top level collection";
          }
        }
        else
        {
          WPP_RECORDER_SF_dDDD((unsigned __int16)v3, v3, v1, 0x36u, v18);
          v10 = "An unknown item was found in the report descriptor";
        }
      }
    }
    else
    {
      if ( v5 == 16 )
      {
LABEL_26:
        WPP_RECORDER_SF_DDD((unsigned __int16)v3, v3, v1, 0x2Cu, v18);
        v6 = "Insufficient resources to allocate needed memory";
        goto LABEL_49;
      }
      if ( v5 <= 7 )
      {
        if ( v5 != 7 )
        {
          if ( !v5 )
            return;
          if ( v5 > 2 )
          {
            switch ( v5 )
            {
              case 3u:
                WPP_RECORDER_SF_DDD((unsigned __int16)v3, v3, v1, 0x2Du, v18);
                v6 = "Insufficient resources to make top level collection";
                break;
              case 4u:
                WPP_RECORDER_SF_DDD((unsigned __int16)v3, v3, v1, 0x2Eu, v18);
                v6 = "Extra end collection found or end collection not found";
                break;
              case 5u:
                WPP_RECORDER_SF_DDD((unsigned __int16)v3, v3, v1, 0x2Fu, v18);
                v6 = "Couldn't allocate memory for preparse data";
                break;
              default:
                WPP_RECORDER_SF_DDD((unsigned __int16)v3, v3, v1, 0x30u, v18);
                v6 = "One byte was expected in the report descriptor but not found";
                break;
            }
            goto LABEL_49;
          }
          goto LABEL_26;
        }
        WPP_RECORDER_SF_DDD((unsigned __int16)v3, v3, v1, 0x31u, v18);
        v6 = "Two bytes were expected in the report descriptor but not found";
LABEL_49:
        TraceLoggingParserError((const struct _TlgProvider_t *)a1, (ULONGLONG)v6);
        return;
      }
      v7 = v5 - 8;
      if ( !v7 )
      {
        WPP_RECORDER_SF_DDD((unsigned __int16)v3, v3, v1, 0x32u, v18);
        v6 = "Four bytes were expected in the report descriptor but not found";
        goto LABEL_49;
      }
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( !v9 )
        {
          WPP_RECORDER_SF_DDD((unsigned __int16)v3, v3, v1, 0x34u, v18);
          v6 = "A non constant main item was declared without a corresponding usage";
          goto LABEL_49;
        }
        if ( v9 != 1 )
          return;
        WPP_RECORDER_SF_dDDD(v4, (unsigned __int16)v3, v1, 0x35u, v18);
        v10 = "A top level collection was declared without a usage or with more than one usage";
      }
      else
      {
        WPP_RECORDER_SF_DDDddddd(v4, (unsigned __int16)v3, v1, 64LL, v18);
        v10 = "Report Descriptor was not byte aligned. Collection is";
      }
    }
    TraceLoggingParserErrorWithParam((const struct _TlgProvider_t *)a1, (ULONGLONG)v10);
  }
}
