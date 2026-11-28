/*
 * XREFs of ?FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x180108BB0
 * Callers:
 *     ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800EDCC0 (-IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x180108AA4 (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x180104898 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180104D04 (WPP_SF_d.c)
 *     ?GetAt@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJKPEAPEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x180108CB8 (-GetAt@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJKPEAPEAU_TOKEN_VALUE@CStringMap@@@Z.c)
 */

__int64 __fastcall CStringMap::FindTokenByKey(
        CStringMap *this,
        const unsigned __int16 *a2,
        struct _TOKEN_VALUE **a3,
        unsigned int *a4)
{
  int v6; // ebx
  unsigned int v7; // esi
  unsigned int v8; // edi
  struct _TOKEN_VALUE *v9; // rbx
  struct _TOKEN_VALUE *v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  if ( a2 )
  {
    v7 = *((_DWORD *)this + 4);
    v8 = 0;
    if ( v7 )
    {
      while ( 1 )
      {
        v6 = CList<CStringMap::_TOKEN_VALUE>::GetAt(this, v8, &v11, a4);
        if ( v6 < 0 )
          break;
        v9 = v11;
        if ( !(unsigned int)_o__wcsicmp(v11->pwszToken) )
        {
          if ( a3 )
            *a3 = v9;
          goto LABEL_9;
        }
        if ( ++v8 >= v7 )
          goto LABEL_9;
      }
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_bd479d85e3fe3466b0575b0ff40673f5_Traceguids,
          v6);
    }
    else
    {
LABEL_9:
      v6 = 0;
      if ( v8 == v7 )
        return (unsigned int)-2147023728;
    }
  }
  else
  {
    v6 = -2147024809;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_bd479d85e3fe3466b0575b0ff40673f5_Traceguids);
  }
  return (unsigned int)v6;
}
