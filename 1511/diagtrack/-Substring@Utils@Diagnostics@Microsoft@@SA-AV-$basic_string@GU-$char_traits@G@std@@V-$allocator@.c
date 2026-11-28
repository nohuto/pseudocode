/*
 * XREFs of ?Substring@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@00@Z @ 0x180080FC0
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEA_N@Z @ 0x1800D1A48 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x1800423D0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800594D4 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 */

void **__fastcall Microsoft::Diagnostics::Utils::Substring(void **Src, char *a2, __int64 a3, __int64 **a4)
{
  unsigned __int64 v5; // r9
  _WORD *v6; // rax
  __int64 v9; // rax
  __int64 v10; // r9
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r9
  __int64 v13; // rax
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // r8
  unsigned __int64 v17; // r9
  __int64 v18; // rax

  v5 = *(_QWORD *)(a3 + 16);
  v6 = (_WORD *)a3;
  if ( !v5 )
  {
    v17 = (unsigned __int64)a4[2];
    if ( v17 )
    {
      if ( (unsigned __int64)a4[3] >= 8 )
        a4 = (__int64 **)*a4;
      v18 = std::wstring::find(a2, a4, 0LL, v17);
      if ( v18 != -1 )
      {
        v14 = v18;
        v15 = 0LL;
        goto LABEL_11;
      }
    }
    goto LABEL_19;
  }
  if ( *(_QWORD *)(a3 + 24) >= 8uLL )
    v6 = *(_WORD **)a3;
  v9 = std::wstring::find(a2, v6, 0LL, v5);
  if ( v9 == -1 )
    goto LABEL_19;
  v11 = v10 + v9;
  v12 = (unsigned __int64)a4[2];
  if ( !v12 )
  {
    v14 = -1LL;
    goto LABEL_10;
  }
  if ( (unsigned __int64)a4[3] >= 8 )
    a4 = (__int64 **)*a4;
  v13 = std::wstring::find(a2, a4, v11, v12);
  if ( v13 == -1 )
  {
LABEL_19:
    std::wstring::wstring(Src, &word_180111618);
    return Src;
  }
  v14 = v13 - v11;
LABEL_10:
  v15 = v11;
LABEL_11:
  std::wstring::substr(a2, Src, v15, v14);
  return Src;
}
