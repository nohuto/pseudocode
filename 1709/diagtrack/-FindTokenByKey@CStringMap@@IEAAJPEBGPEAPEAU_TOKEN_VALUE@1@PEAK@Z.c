/*
 * XREFs of ?FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x18014AC0C
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x180105850 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x18014AB08 (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x180145EBC (WPP_SF_.c)
 *     WPP_SF_D @ 0x180146270 (WPP_SF_D.c)
 *     ?GetAt@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJKPEAPEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x18014AD0C (-GetAt@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJKPEAPEAU_TOKEN_VALUE@CStringMap@@@Z.c)
 */

__int64 __fastcall CStringMap::FindTokenByKey(
        CStringMap *this,
        const unsigned __int16 *a2,
        struct _TOKEN_VALUE **a3,
        unsigned int *a4)
{
  int v7; // ebx
  unsigned int v8; // esi
  unsigned int v9; // edi
  struct _TOKEN_VALUE *v10; // rbx
  const wchar_t **v12; // [rsp+58h] [rbp+20h] BYREF

  v12 = 0LL;
  if ( a2 )
  {
    v8 = *((_DWORD *)this + 4);
    v9 = 0;
    if ( v8 )
    {
      while ( 1 )
      {
        v7 = CList<CStringMap::_TOKEN_VALUE>::GetAt(this, v9, &v12, a4);
        if ( v7 < 0 )
          break;
        v10 = (struct _TOKEN_VALUE *)v12;
        if ( !_o__wcsicmp(*v12, a2) )
        {
          if ( a3 )
            *a3 = v10;
          goto LABEL_9;
        }
        if ( ++v9 >= v8 )
          goto LABEL_9;
      }
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_f10e325eb3343bad70eae4cdc10c5b53_Traceguids,
          v7);
    }
    else
    {
LABEL_9:
      v7 = 0;
      if ( v9 == v8 )
        return (unsigned int)-2147023728;
    }
  }
  else
  {
    v7 = -2147024809;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_f10e325eb3343bad70eae4cdc10c5b53_Traceguids);
  }
  return (unsigned int)v7;
}
