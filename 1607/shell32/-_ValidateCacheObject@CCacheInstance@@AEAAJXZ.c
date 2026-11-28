/*
 * XREFs of ?_ValidateCacheObject@CCacheInstance@@AEAAJXZ @ 0x1800FA460
 * Callers:
 *     ?ValidateCache@CCacheInstance@@QEAAJ_N@Z @ 0x1800FAA6C (-ValidateCache@CCacheInstance@@QEAAJ_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ValidateSignatureOfCacheItems@CCacheInstance@@AEAAJXZ @ 0x1800FA750 (-_ValidateSignatureOfCacheItems@CCacheInstance@@AEAAJXZ.c)
 */

int __fastcall CCacheInstance::_ValidateCacheObject(CCacheInstance *this)
{
  int result; // eax
  __int64 v3; // r10
  int v4; // edi
  unsigned int v5; // edx
  unsigned int v6; // r8d
  _DWORD *v7; // rbx
  unsigned int v8; // r9d
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // r11d
  unsigned int v12; // edx
  unsigned int v13; // r8d
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // edx
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // edx
  unsigned int v35; // eax
  unsigned int v36; // ecx
  __int64 v37; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = CCacheInstance::_ValidateSignatureOfCacheItems(this);
  v3 = *((_QWORD *)this + 4);
  v4 = result;
  v5 = *(_DWORD *)(v3 + 4);
  v6 = *(_DWORD *)(v3 + 16);
  if ( v5 < v6 )
  {
    while ( 1 )
    {
      if ( v4 < 0 )
        return v4;
      v7 = (_DWORD *)(*((_QWORD *)this + 2) + v5);
      v8 = v7[1];
      if ( v8 <= v5 || v8 > v6 )
      {
        v37 = 1547LL;
        goto LABEL_104;
      }
      switch ( *v7 )
      {
        case 0xACAC05:
          v10 = v7[4];
          v11 = v5 + 104;
          v12 = v7[2];
          v13 = v7[5];
          if ( v12 == -1 )
            goto LABEL_90;
          v14 = *(_DWORD *)(v3 + 16);
          if ( v12 >= v14 || v10 == -1 || v10 >= v14 || v13 >= v14 && v13 != -1 )
            goto LABEL_90;
          v15 = v7[3];
          if ( v15 == -1 )
            goto LABEL_90;
          if ( v15 < v11 )
            goto LABEL_90;
          if ( v15 >= v8 )
            goto LABEL_90;
          v16 = v7[6];
          if ( v16 != -1 && (v16 < v11 || v16 >= v8) )
            goto LABEL_90;
          v17 = v7[7];
          if ( v17 != -1 && (v17 < v11 || v17 >= v8) )
            goto LABEL_90;
          v18 = v7[8];
          if ( v18 != -1 && (v18 < v11 || v18 >= v8) )
            goto LABEL_90;
          v19 = v7[9];
          if ( v19 != -1 && (v19 < v11 || v19 >= v8) )
            goto LABEL_90;
          v20 = v7[10];
          if ( v20 != -1 && (v20 < v11 || v20 >= v8) )
            goto LABEL_90;
          v21 = v7[11];
          if ( v21 == -1 )
            goto LABEL_90;
          if ( v21 < v11 )
            goto LABEL_90;
          if ( v21 >= v8 )
            goto LABEL_90;
          v22 = v7[13];
          if ( v22 != -1 && (v22 < v11 || v22 >= v8) )
            goto LABEL_90;
          v23 = v7[12];
          if ( v23 != -1 && (v23 < v11 || v23 >= v8) )
            goto LABEL_90;
          v24 = v7[14];
          if ( v24 != -1 && (v24 < v11 || v24 >= v8) )
            goto LABEL_90;
          v25 = v7[15];
          if ( v25 != -1 && (v25 < v11 || v25 >= v8) )
            goto LABEL_90;
          v26 = v7[16];
          if ( v26 != -1 )
          {
            if ( v26 >= v11 && v26 < v8 )
            {
              v4 = 0;
              goto LABEL_44;
            }
LABEL_90:
            v4 = -2147467259;
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x629,
              (__int64)"shell\\shell32\\appresolvercache.cpp",
              (const char *)0x80004005LL);
            goto LABEL_44;
          }
          break;
        case 0xACAC06:
          v36 = v7[2];
          if ( v36 == -1 || v36 < v5 + 20 || v36 >= v8 )
          {
            v4 = -2147467259;
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x614,
              (__int64)"shell\\shell32\\appresolvercache.cpp",
              (const char *)0x80004005LL);
          }
          else
          {
            v4 = 0;
          }
          goto LABEL_44;
        case 0xACAC07:
          v27 = v7[5];
          v28 = v5 + 40;
          if ( v27 != -1 && (v27 < v28 || v27 >= v8)
            || (v29 = v7[6], v29 != -1) && (v29 < v28 || v29 >= v8)
            || (v30 = v7[7], v30 != -1) && (v30 < v28 || v30 >= v8)
            || (v31 = v7[8], v31 != -1) && (v31 < v28 || v31 >= v8)
            || (v32 = v7[9], v32 != -1) && (v32 < v28 || v32 >= v8) )
          {
            v4 = -2147467259;
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x630,
              (__int64)"shell\\shell32\\appresolvercache.cpp",
              (const char *)0x80004005LL);
            goto LABEL_44;
          }
          break;
        case 0xACAC0A:
          v9 = v7[2];
          if ( v9 == -1 || v9 < v5 + 28 || v9 >= v8 || !v7[3] )
          {
            v4 = -2147467259;
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x622,
              (__int64)"shell\\shell32\\appresolvercache.cpp",
              (const char *)0x80004005LL);
          }
          else
          {
            v4 = 0;
          }
          goto LABEL_44;
        case 0xACAC0D:
          v33 = v7[2];
          v34 = v5 + 16;
          if ( v33 == -1 || v33 < v34 || v33 >= v8 || (v35 = v7[3], v35 == -1) || v35 < v34 || v35 >= v8 )
          {
            v4 = -2147467259;
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x61B,
              (__int64)"shell\\shell32\\appresolvercache.cpp",
              (const char *)0x80004005LL);
            goto LABEL_44;
          }
          break;
        default:
          v37 = 1590LL;
LABEL_104:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v37,
            (__int64)"shell\\shell32\\appresolvercache.cpp",
            (const char *)0x80004005LL);
          v4 = -2147467259;
          goto LABEL_44;
      }
      v4 = 0;
LABEL_44:
      v3 = *((_QWORD *)this + 4);
      v5 = v7[1];
      v6 = *(_DWORD *)(v3 + 16);
      if ( v5 >= v6 )
        return v4;
    }
  }
  return result;
}
