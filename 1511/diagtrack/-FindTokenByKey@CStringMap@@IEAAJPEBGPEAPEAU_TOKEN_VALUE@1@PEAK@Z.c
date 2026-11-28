/*
 * XREFs of ?FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x18002C300
 * Callers:
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x18002BFE8 (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 *     ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180030040 (-IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$.c)
 * Callees:
 *     WPP_SF_ @ 0x180102468 (WPP_SF_.c)
 *     WPP_SF_D @ 0x18010248C (WPP_SF_D.c)
 */

__int64 __fastcall CStringMap::FindTokenByKey(
        CStringMap *this,
        const unsigned __int16 *a2,
        struct _TOKEN_VALUE **a3,
        unsigned int *a4)
{
  unsigned int v7; // ebp
  unsigned int v8; // edi
  struct _TOKEN_VALUE *v9; // rcx
  struct _TOKEN_VALUE *pwszToken; // rbx
  unsigned int v11; // eax

  if ( a2 )
  {
    v7 = *((_DWORD *)this + 4);
    v8 = 0;
    if ( v7 )
    {
      while ( 1 )
      {
        v9 = 0LL;
        pwszToken = *(struct _TOKEN_VALUE **)this;
        v11 = 0;
        if ( *((_QWORD *)this + 3) && *((_DWORD *)this + 10) <= v8 )
        {
          v9 = (struct _TOKEN_VALUE *)*((_QWORD *)this + 4);
          pwszToken = (struct _TOKEN_VALUE *)*((_QWORD *)this + 3);
          v11 = *((_DWORD *)this + 10);
        }
        if ( v11 < v8 )
          break;
LABEL_9:
        if ( !pwszToken )
          goto LABEL_22;
        *((_QWORD *)this + 3) = pwszToken;
        *((_QWORD *)this + 4) = v9;
        *((_DWORD *)this + 10) = v11;
        if ( !_wcsicmp((const wchar_t *)pwszToken->pwszToken, a2) )
        {
          if ( a3 )
            *a3 = pwszToken;
          goto LABEL_12;
        }
        if ( ++v8 >= v7 )
          goto LABEL_12;
      }
      while ( pwszToken )
      {
        ++v11;
        v9 = pwszToken;
        pwszToken = (struct _TOKEN_VALUE *)pwszToken[2].pwszToken;
        if ( v11 >= v8 )
          goto LABEL_9;
      }
LABEL_22:
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          11LL,
          &WPP_0b8d46c093f0a3fb749f574a30ae6289_Traceguids,
          2147614731LL);
      return 2147614731LL;
    }
    else
    {
LABEL_12:
      if ( v8 == v7 )
        return 2147943568LL;
      else
        return 0LL;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_0b8d46c093f0a3fb749f574a30ae6289_Traceguids);
    return 2147942487LL;
  }
}
