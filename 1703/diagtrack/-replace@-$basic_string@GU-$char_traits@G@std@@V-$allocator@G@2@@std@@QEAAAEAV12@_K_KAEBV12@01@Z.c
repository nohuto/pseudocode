/*
 * XREFs of ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_KAEBV12@01@Z @ 0x180106DA8
 * Callers:
 *     ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@GAEBV56@@Z @ 0x18006D82C (-FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$ch.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@1@Z @ 0x180162354 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?ExpandAllowedListEnvironmentString@CGetFileActionDef@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176720 (-ExpandAllowedListEnvironmentString@CGetFileActionDef@Diagnostics@Microsoft@@CAXAEAV-$basic_stri.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K@Z @ 0x1800464A0 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K@Z.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

const void **__fastcall std::wstring::replace(
        const void **Src,
        unsigned __int64 a2,
        unsigned __int64 a3,
        const void **a4)
{
  const void **v5; // rdi
  char *v6; // rcx
  unsigned __int64 v7; // r14
  unsigned __int64 v9; // rsi
  char *v10; // rdx
  unsigned __int64 v11; // r15
  char *v12; // r12
  _QWORD *v13; // rax
  _QWORD *v14; // rdx
  _QWORD *v15; // rdx
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rdx
  _QWORD *v19; // rax
  _QWORD *v20; // rdx
  _QWORD *v21; // rcx
  char *v22; // rcx
  size_t v23; // r8
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  bool v26; // cf
  _QWORD *v27; // rax

  v5 = a4;
  v6 = (char *)Src[2];
  v7 = a3;
  if ( (unsigned __int64)v6 < a2 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  if ( (unsigned __int64)&v6[-a2] < a3 )
    v7 = (unsigned __int64)&v6[-a2];
  v9 = -1LL;
  if ( a4[2] != (const void *)-1LL )
    v9 = (unsigned __int64)a4[2];
  v10 = &v6[-v7];
  if ( ~v9 <= (unsigned __int64)&v6[-v7] )
    std::_Xlength_error("string too long");
  v11 = (unsigned __int64)&v6[-a2 - v7];
  v12 = &v10[v9];
  if ( v6 < &v10[v9] )
    std::wstring::_Grow(Src, (unsigned __int64)&v10[v9]);
  if ( v9 == v7 )
  {
    if ( (unsigned __int64)v5[3] >= 8 )
      v5 = (const void **)*v5;
    if ( (unsigned __int64)Src[3] < 8 )
      v13 = Src;
    else
      v13 = *Src;
    v14 = v5;
    goto LABEL_57;
  }
  if ( Src == v5 )
  {
    if ( v9 < v7 )
    {
      if ( (unsigned __int64)Src[3] < 8 )
        v18 = Src;
      else
        v18 = *Src;
      if ( (unsigned __int64)Src[3] < 8 )
        v19 = Src;
      else
        v19 = *Src;
      memmove((char *)v19 + 2 * a2, v18, 2 * v9);
      if ( (unsigned __int64)Src[3] < 8 )
        v20 = Src;
      else
        v20 = *Src;
      if ( (unsigned __int64)Src[3] < 8 )
        v21 = Src;
      else
        v21 = *Src;
      v14 = (_QWORD *)((char *)v20 + 2 * v7 + 2 * a2);
      v22 = (char *)v21 + 2 * v9 + 2 * a2;
      v23 = 2 * v11;
      goto LABEL_58;
    }
    if ( (unsigned __int64)Src[3] < 8 )
      v24 = Src;
    else
      v24 = *Src;
    if ( (unsigned __int64)Src[3] < 8 )
      v25 = Src;
    else
      v25 = *Src;
    memmove((char *)v25 + 2 * v9 + 2 * a2, (char *)v24 + 2 * v7 + 2 * a2, 2 * v11);
    if ( (unsigned __int64)Src[3] < 8 )
      v14 = Src;
    else
      v14 = *Src;
    if ( (unsigned __int64)Src[3] < 8 )
      v13 = Src;
    else
      v13 = *Src;
LABEL_57:
    v23 = 2 * v9;
    v22 = (char *)v13 + 2 * a2;
LABEL_58:
    memmove(v22, v14, v23);
    goto LABEL_59;
  }
  if ( (unsigned __int64)Src[3] < 8 )
    v15 = Src;
  else
    v15 = *Src;
  if ( (unsigned __int64)Src[3] < 8 )
    v16 = Src;
  else
    v16 = *Src;
  memmove((char *)v16 + 2 * v9 + 2 * a2, (char *)v15 + 2 * v7 + 2 * a2, 2 * v11);
  if ( (unsigned __int64)v5[3] >= 8 )
    v5 = (const void **)*v5;
  if ( (unsigned __int64)Src[3] < 8 )
    v17 = Src;
  else
    v17 = *Src;
  memcpy_0((char *)v17 + 2 * a2, v5, 2 * v9);
LABEL_59:
  v26 = (unsigned __int64)Src[3] < 8;
  Src[2] = v12;
  if ( v26 )
    v27 = Src;
  else
    v27 = *Src;
  *((_WORD *)v27 + (_QWORD)v12) = 0;
  return Src;
}
