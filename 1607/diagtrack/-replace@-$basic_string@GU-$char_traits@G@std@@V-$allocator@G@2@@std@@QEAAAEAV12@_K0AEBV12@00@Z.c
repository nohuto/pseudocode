/*
 * XREFs of ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z @ 0x180081C14
 * Callers:
 *     ?FindAndReplaceAllWCharInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@GAEBV45@@Z @ 0x18004BD84 (-FindAndReplaceAllWCharInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_trai.c)
 *     ?ExpandAllowedListEnvironmentString@CGetFileAction@Diagnostics@Microsoft@@AEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180119188 (-ExpandAllowedListEnvironmentString@CGetFileAction@Diagnostics@Microsoft@@AEAAXAEAV-$basic_strin.c)
 *     ?ReplaceAll@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@1@Z @ 0x180119BFC (-ReplaceAll@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18002DC84 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?copy@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x180047A78 (-copy@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ?move@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x18004AAD8 (-move@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 */

_QWORD *__fastcall std::wstring::replace(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        _QWORD *a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  _QWORD *v7; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r15
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  __int64 v17; // r12
  unsigned __int64 v18; // r13
  _QWORD *v19; // rdx
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  __int64 v26; // r8
  char *v27; // rdx
  char *v28; // rcx
  _QWORD *v29; // rdx
  _QWORD *v30; // rcx
  _QWORD *v31; // rcx
  _QWORD *v32; // rax
  unsigned __int64 v33; // r14
  _QWORD *v34; // rax
  _QWORD *v35; // rcx
  _QWORD *v36; // rcx
  _QWORD *v37; // rax
  _QWORD *v38; // rax
  _QWORD *v39; // rcx
  _QWORD *v40; // rdx
  _QWORD *v41; // rcx
  _QWORD *v42; // rax

  v7 = a4;
  v8 = a1[2];
  v9 = a3;
  if ( v8 < a2 || (v11 = a4[2], v12 = a5, v11 < a5) )
  {
    std::_Xout_of_range("invalid string position");
    JUMPOUT(0x180081F29LL);
  }
  v13 = a6;
  v14 = v8 - a2;
  if ( v8 - a2 < a3 )
    v9 = v8 - a2;
  v15 = v11 - a5;
  if ( v15 < a6 )
    v13 = v15;
  v16 = v8 - v9;
  if ( -1LL - v13 <= v8 - v9 )
    std::_Xlength_error("string too long");
  v17 = v14 - v9;
  v18 = v16 + v13;
  if ( v8 < v16 + v13 )
    std::wstring::_Grow((__int64)a1, v16 + v13, 0);
  if ( a1 == v7 )
  {
    if ( v13 > v9 )
    {
      if ( a5 > a2 )
      {
        v33 = a2 + v9;
        if ( a2 + v9 > a5 )
        {
          if ( a1[3] < 8uLL )
            v36 = a1;
          else
            v36 = (_QWORD *)*a1;
          if ( a1[3] < 8uLL )
            v37 = a1;
          else
            v37 = (_QWORD *)*a1;
          std::char_traits<unsigned short>::move((char *)v37 + 2 * a2, (char *)v36 + 2 * a5, v9);
          if ( a1[3] < 8uLL )
            v38 = a1;
          else
            v38 = (_QWORD *)*a1;
          if ( a1[3] < 8uLL )
            v39 = a1;
          else
            v39 = (_QWORD *)*a1;
          std::char_traits<unsigned short>::move((char *)v39 + 2 * a2 + 2 * v13, (char *)v38 + 2 * v33, v17);
          if ( a1[3] < 8uLL )
            v40 = a1;
          else
            v40 = (_QWORD *)*a1;
          if ( a1[3] < 8uLL )
            v41 = a1;
          else
            v41 = (_QWORD *)*a1;
          v26 = v13 - v9;
          v27 = (char *)v40 + 2 * a5 + 2 * v13;
          v28 = (char *)v41 + 2 * v33;
          goto LABEL_85;
        }
        if ( a1[3] < 8uLL )
          v34 = a1;
        else
          v34 = (_QWORD *)*a1;
        if ( a1[3] < 8uLL )
          v35 = a1;
        else
          v35 = (_QWORD *)*a1;
        std::char_traits<unsigned short>::move((char *)v35 + 2 * a2 + 2 * v13, (char *)v34 + 2 * v33, v17);
        if ( a1[3] < 8uLL )
          v31 = a1;
        else
          v31 = (_QWORD *)*a1;
        if ( a1[3] < 8uLL )
          v32 = a1;
        else
          v32 = (_QWORD *)*a1;
        v12 = v13 + a5 - v9;
      }
      else
      {
        if ( a1[3] < 8uLL )
          v29 = a1;
        else
          v29 = (_QWORD *)*a1;
        if ( a1[3] < 8uLL )
          v30 = a1;
        else
          v30 = (_QWORD *)*a1;
        std::char_traits<unsigned short>::move((char *)v30 + 2 * a2 + 2 * v13, (char *)v29 + 2 * a2 + 2 * v9, v17);
        if ( a1[3] < 8uLL )
          v31 = a1;
        else
          v31 = (_QWORD *)*a1;
        if ( a1[3] < 8uLL )
          v32 = a1;
        else
          v32 = (_QWORD *)*a1;
      }
      v27 = (char *)v31 + 2 * v12;
      v26 = v13;
      v28 = (char *)v32 + 2 * a2;
    }
    else
    {
      if ( a1[3] < 8uLL )
        v22 = a1;
      else
        v22 = (_QWORD *)*a1;
      if ( a1[3] < 8uLL )
        v23 = a1;
      else
        v23 = (_QWORD *)*a1;
      std::char_traits<unsigned short>::move((char *)v23 + 2 * a2, (char *)v22 + 2 * a5, v13);
      if ( a1[3] < 8uLL )
        v24 = a1;
      else
        v24 = (_QWORD *)*a1;
      if ( a1[3] < 8uLL )
        v25 = a1;
      else
        v25 = (_QWORD *)*a1;
      v26 = v17;
      v27 = (char *)v24 + 2 * a2 + 2 * v9;
      v28 = (char *)v25 + 2 * a2 + 2 * v13;
    }
LABEL_85:
    std::char_traits<unsigned short>::move(v28, v27, v26);
    goto LABEL_86;
  }
  if ( a1[3] < 8uLL )
    v19 = a1;
  else
    v19 = (_QWORD *)*a1;
  if ( a1[3] < 8uLL )
    v20 = a1;
  else
    v20 = (_QWORD *)*a1;
  std::char_traits<unsigned short>::move((char *)v20 + 2 * a2 + 2 * v13, (char *)v19 + 2 * a2 + 2 * v9, v17);
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  if ( a1[3] < 8uLL )
    v21 = a1;
  else
    v21 = (_QWORD *)*a1;
  std::char_traits<unsigned short>::copy((char *)v21 + 2 * a2, (char *)v7 + 2 * a5, v13);
LABEL_86:
  a1[2] = v18;
  if ( a1[3] < 8uLL )
    v42 = a1;
  else
    v42 = (_QWORD *)*a1;
  *((_WORD *)v42 + v18) = 0;
  return a1;
}
