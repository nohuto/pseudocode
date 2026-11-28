/*
 * XREFs of ?Substring@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@00@Z @ 0x1800479AC
 * Callers:
 *     ?GetVortexResponseEventCount@CAsimovUploader@Diagnostics@Microsoft@@CAKPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180032300 (-GetVortexResponseEventCount@CAsimovUploader@Diagnostics@Microsoft@@CAKPEBGAEBV-$basic_string@GU.c)
 * Callees:
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002E0B0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::Utils::Substring(char *a1, char *a2, __int64 a3, __int64 **a4)
{
  __int64 **v4; // rbx
  __int64 v5; // r14
  _WORD *v6; // rax
  __int64 v9; // rax
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rsi
  __int64 v12; // rax
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r8
  unsigned __int64 v16; // r9
  __int64 v17; // rax

  v4 = a4;
  v5 = *(_QWORD *)(a3 + 16);
  v6 = (_WORD *)a3;
  if ( !v5 )
  {
    v16 = (unsigned __int64)a4[2];
    if ( v16 )
    {
      if ( (unsigned __int64)v4[3] >= 8 )
        v4 = (__int64 **)*v4;
      v17 = std::wstring::find(a2, v4, 0LL, v16);
      if ( v17 != -1 )
      {
        v13 = v17;
        v14 = 0LL;
        goto LABEL_11;
      }
    }
    goto LABEL_19;
  }
  if ( *(_QWORD *)(a3 + 24) >= 8uLL )
    v6 = *(_WORD **)a3;
  v9 = std::wstring::find(a2, v6, 0LL, *(_QWORD *)(a3 + 16));
  if ( v9 == -1 )
    goto LABEL_19;
  v10 = (unsigned __int64)v4[2];
  v11 = v5 + v9;
  if ( !v10 )
  {
    v13 = -1LL;
    goto LABEL_10;
  }
  if ( (unsigned __int64)v4[3] >= 8 )
    v4 = (__int64 **)*v4;
  v12 = std::wstring::find(a2, v4, v11, v10);
  if ( v12 == -1 )
  {
LABEL_19:
    std::wstring::wstring(a1, (char *)&pwsz);
    return a1;
  }
  v13 = v12 - v11;
LABEL_10:
  v14 = v11;
LABEL_11:
  std::wstring::substr(a2, (__int64)a1, v14, v13);
  return a1;
}
