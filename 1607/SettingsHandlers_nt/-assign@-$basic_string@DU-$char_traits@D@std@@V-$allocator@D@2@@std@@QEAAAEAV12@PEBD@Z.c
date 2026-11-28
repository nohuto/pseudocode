/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x180008F80
 * Callers:
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000A6F0 (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000A9D0 (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000AD30 (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x18026571C (--0Exception@bond@@IEAA@PEBD@Z.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180008D50 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x180008E40 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     memcpy_0 @ 0x180019844 (memcpy_0.c)
 */

_QWORD *__fastcall std::string::assign(_QWORD *a1, _BYTE *Src)
{
  _QWORD *v3; // rsi
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rdx
  _QWORD *v6; // rax
  void *v7; // rcx
  bool v8; // cf
  _QWORD *v9; // rax
  _QWORD *v11; // rax

  v3 = a1;
  if ( *Src )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( Src[v4] );
  }
  else
  {
    v4 = 0LL;
  }
  v5 = a1[3];
  if ( v5 >= 0x10 )
    v6 = (_QWORD *)*a1;
  else
    v6 = a1;
  if ( Src < (_BYTE *)v6 )
    goto LABEL_29;
  if ( v5 >= 0x10 )
    a1 = (_QWORD *)*a1;
  if ( (char *)a1 + v3[2] > Src )
  {
    if ( v5 < 0x10 )
      v11 = v3;
    else
      v11 = (_QWORD *)*v3;
    return std::string::assign(v3, v3, Src - (_BYTE *)v11, v4);
  }
  else
  {
LABEL_29:
    if ( (unsigned __int8)std::string::_Grow((__int64)v3, v4, 0) )
    {
      if ( v3[3] >= 0x10uLL )
        v7 = (void *)*v3;
      else
        v7 = v3;
      if ( v4 )
        memcpy_0(v7, Src, v4);
      v8 = v3[3] < 0x10uLL;
      v3[2] = v4;
      if ( v8 )
        v9 = v3;
      else
        v9 = (_QWORD *)*v3;
      *((_BYTE *)v9 + v4) = 0;
    }
    return v3;
  }
}
