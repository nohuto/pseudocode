/*
 * XREFs of ?_ValidateCacheObject@CCacheInstance@@AEAAJXZ @ 0x1800AD5A0
 * Callers:
 *     ?ValidateCache@CCacheInstance@@QEAAJ_N@Z @ 0x1800AD440 (-ValidateCache@CCacheInstance@@QEAAJ_N@Z.c)
 * Callees:
 *     ?_ValidateSignatureOfCacheItems@CCacheInstance@@AEAAJXZ @ 0x1800AD1D0 (-_ValidateSignatureOfCacheItems@CCacheInstance@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCacheInstance::_ValidateCacheObject(CCacheInstance *this)
{
  unsigned int v2; // eax
  __int64 v3; // r9
  unsigned int v4; // ebx
  unsigned int v5; // r8d
  unsigned int v6; // eax
  _DWORD *v7; // rdi
  unsigned int v8; // ecx
  __int64 v9; // rdx
  unsigned int v10; // eax
  unsigned int v11; // r8d
  unsigned int v12; // eax
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // eax
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  unsigned int v25; // edx
  unsigned int v26; // edx
  unsigned int v27; // edx
  unsigned int v28; // edx
  unsigned int v29; // r10d
  unsigned int v30; // r8d
  unsigned int v31; // edx
  unsigned int v32; // r11d
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned int v44; // eax
  unsigned int v45; // eax
  int v47; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CCacheInstance::_ValidateSignatureOfCacheItems(this);
  v3 = *((_QWORD *)this + 4);
  v4 = v2;
  v5 = *(_DWORD *)(v3 + 4);
  v6 = *(_DWORD *)(v3 + 16);
  if ( v5 < v6 )
  {
    while ( 1 )
    {
      if ( (v4 & 0x80000000) != 0 )
        return v4;
      v7 = (_DWORD *)(*((_QWORD *)this + 2) + v5);
      v8 = v7[1];
      if ( v8 <= v5 || v8 > v6 )
      {
        v9 = 1687LL;
        goto LABEL_115;
      }
      if ( *v7 != 11316229 )
        break;
      v29 = v7[2];
      v30 = v5 + 112;
      v31 = v7[4];
      v32 = v7[5];
      if ( v29 == -1 )
        goto LABEL_113;
      v33 = *(_DWORD *)(v3 + 16);
      if ( v29 >= v33 || v31 == -1 || v31 >= v33 || v32 != -1 && v32 >= v33 )
        goto LABEL_113;
      v34 = v7[3];
      if ( v34 == -1 )
        goto LABEL_113;
      if ( v34 < v30 )
        goto LABEL_113;
      if ( v34 >= v8 )
        goto LABEL_113;
      v35 = v7[6];
      if ( v35 != -1 && (v35 < v30 || v35 >= v8) )
        goto LABEL_113;
      v36 = v7[7];
      if ( v36 != -1 && (v36 < v30 || v36 >= v8) )
        goto LABEL_113;
      v37 = v7[8];
      if ( v37 != -1 && (v37 < v30 || v37 >= v8) )
        goto LABEL_113;
      if ( (v38 = v7[9], v38 != -1) && (v38 < v30 || v38 >= v8)
        || (v39 = v7[10], v39 != -1) && (v39 < v30 || v39 >= v8)
        || (v40 = v7[11], v40 == -1)
        || v40 < v30
        || v40 >= v8
        || (v41 = v7[13], v41 != -1) && (v41 < v30 || v41 >= v8)
        || (v42 = v7[12], v42 != -1) && (v42 < v30 || v42 >= v8)
        || (v43 = v7[14], v43 != -1) && (v43 < v30 || v43 >= v8)
        || (v44 = v7[15], v44 != -1) && (v44 < v30 || v44 >= v8) )
      {
LABEL_113:
        v4 = -2147467259;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6B5,
          (unsigned int)"shell\\shell32\\appresolvercache.cpp",
          (const char *)0x80004005LL,
          v47);
        goto LABEL_116;
      }
      v45 = v7[16];
      if ( v45 == -1 )
        goto LABEL_17;
      if ( v45 < v30 || v45 >= v8 )
        goto LABEL_113;
      v4 = 0;
LABEL_116:
      v3 = *((_QWORD *)this + 4);
      v5 = v7[1];
      v6 = *(_DWORD *)(v3 + 16);
      if ( v5 >= v6 )
        return v4;
    }
    switch ( *v7 )
    {
      case 0xACAC06:
        v28 = v7[2];
        if ( v28 == -1 || v28 < v5 + 20 || v28 >= v8 )
        {
          v4 = -2147467259;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x6A0,
            (unsigned int)"shell\\shell32\\appresolvercache.cpp",
            (const char *)0x80004005LL,
            v47);
        }
        else
        {
          v4 = 0;
        }
        goto LABEL_116;
      case 0xACAC07:
        v14 = v7[8];
        v15 = v5 + 84;
        if ( v14 != -1 && (v14 < v15 || v14 >= v8) )
          goto LABEL_64;
        v16 = v7[9];
        if ( v16 != -1 && (v16 < v15 || v16 >= v8) )
          goto LABEL_64;
        v17 = v7[10];
        if ( v17 != -1 && (v17 < v15 || v17 >= v8) )
          goto LABEL_64;
        v18 = v7[11];
        if ( v18 != -1 && (v18 < v15 || v18 >= v8) )
          goto LABEL_64;
        v19 = v7[12];
        if ( v19 != -1 && (v19 < v15 || v19 >= v8) )
          goto LABEL_64;
        v20 = v7[13];
        if ( v20 != -1 && (v20 < v15 || v20 >= v8) )
          goto LABEL_64;
        if ( (v21 = v7[14], v21 != -1) && (v21 < v15 || v21 >= v8)
          || (v22 = v7[15], v22 != -1) && (v22 < v15 || v22 >= v8)
          || (v23 = v7[16], v23 != -1) && (v23 < v15 || v23 >= v8)
          || (v24 = v7[17], v24 != -1) && (v24 < v15 || v24 >= v8)
          || (v25 = v7[18], v25 != -1) && (v25 < v15 || v25 >= v8)
          || (v26 = v7[19], v26 != -1) && (v26 < v15 || v26 >= v8)
          || (v27 = v7[20], v27 != -1) && (v27 < v15 || v27 >= v8) )
        {
LABEL_64:
          v4 = -2147467259;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x6BC,
            (unsigned int)"shell\\shell32\\appresolvercache.cpp",
            (const char *)0x80004005LL,
            v47);
          goto LABEL_116;
        }
        break;
      case 0xACAC0A:
        v13 = v7[2];
        if ( v13 == -1 || v13 < v5 + 36 || v13 >= v8 || !v7[3] )
        {
          v4 = -2147467259;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x6AE,
            (unsigned int)"shell\\shell32\\appresolvercache.cpp",
            (const char *)0x80004005LL,
            v47);
        }
        else
        {
          v4 = 0;
        }
        goto LABEL_116;
      case 0xACAC0D:
        v10 = v7[2];
        v11 = v5 + 16;
        if ( v10 == -1 || v10 < v11 || v10 >= v8 || (v12 = v7[3], v12 == -1) || v12 < v11 || v12 >= v8 )
        {
          v4 = -2147467259;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x6A7,
            (unsigned int)"shell\\shell32\\appresolvercache.cpp",
            (const char *)0x80004005LL,
            v47);
          goto LABEL_116;
        }
        break;
      default:
        v9 = 1730LL;
LABEL_115:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v9,
          (unsigned int)"shell\\shell32\\appresolvercache.cpp",
          (const char *)0x80004005LL,
          v47);
        v4 = -2147467259;
        goto LABEL_116;
    }
LABEL_17:
    v4 = 0;
    goto LABEL_116;
  }
  return v4;
}
