/*
 * XREFs of ?_ValidateSignatureOfCacheItems@CCacheInstance@@AEAAJXZ @ 0x1800FA750
 * Callers:
 *     ?_ValidateCacheObject@CCacheInstance@@AEAAJXZ @ 0x1800FA460 (-_ValidateCacheObject@CCacheInstance@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCacheInstance::_ValidateSignatureOfCacheItems(CCacheInstance *this)
{
  __int64 v1; // rax
  int v2; // ebx
  __int64 v3; // r15
  int v5; // edx
  int v6; // esi
  __int64 v7; // rbp
  __int64 v8; // rdi
  __int64 v9; // r8
  _DWORD *v10; // rax
  __int64 v11; // rcx
  int v12; // edx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // ecx
  _DWORD *v17; // rax
  __int64 v18; // rax
  int v19; // ecx
  __int64 v20; // rdi
  __int64 v21; // rsi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  _DWORD *v26; // rax
  int v27; // esi
  int v28; // ebp
  __int64 v29; // rdi
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  _DWORD *v33; // rax
  int v34; // edi
  int v35; // ebp
  __int64 v36; // rsi
  __int64 v37; // rcx
  __int64 v38; // rax
  unsigned int v39; // ecx
  _DWORD *v40; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *((_QWORD *)this + 4);
  v2 = 0;
  v3 = *((_QWORD *)this + 2);
  if ( v1 )
    v5 = *(_DWORD *)(v1 + 48);
  else
    v5 = 0;
  v6 = 0;
  v7 = v5;
  v8 = 0LL;
  if ( v5 <= 0 )
  {
LABEL_20:
    v18 = *((_QWORD *)this + 4);
    if ( v18 )
      v19 = *(_DWORD *)(v18 + 40);
    else
      v19 = 0;
    v20 = 0LL;
    v21 = v19;
    if ( v19 <= 0 )
    {
LABEL_31:
      if ( v2 >= 0 )
      {
        v27 = 0;
        v28 = *(_DWORD *)(*((_QWORD *)this + 4) + 64LL);
        if ( v28 <= 0 )
        {
LABEL_42:
          if ( v2 >= 0 )
          {
            v34 = 0;
            v35 = *(_DWORD *)(*((_QWORD *)this + 4) + 56LL);
            if ( v35 > 0 )
            {
              v36 = 0LL;
              do
              {
                if ( v2 < 0 )
                  break;
                v37 = *(unsigned int *)(*((_QWORD *)this + 4) + 52LL);
                v38 = (_DWORD)v37 == -1 ? 0LL : v3 + v37;
                v39 = *(_DWORD *)(v36 + v38);
                if ( v39 != -1 )
                {
                  v40 = (_DWORD *)(v3 + v39);
                  if ( v40 )
                  {
                    if ( *v40 == 11316230 )
                    {
                      v2 = 0;
                    }
                    else
                    {
                      v2 = -2147467259;
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x5FA,
                        (__int64)"shell\\shell32\\appresolvercache.cpp",
                        (const char *)0x80004005LL);
                    }
                  }
                }
                ++v34;
                v36 += 4LL;
              }
              while ( v34 < v35 );
            }
          }
        }
        else
        {
          v29 = 0LL;
          while ( v2 >= 0 )
          {
            v30 = *(unsigned int *)(*((_QWORD *)this + 4) + 60LL);
            if ( (_DWORD)v30 == -1 )
              v31 = 0LL;
            else
              v31 = v3 + v30;
            v32 = *(unsigned int *)(v29 + v31);
            if ( (_DWORD)v32 == -1 )
              v33 = 0LL;
            else
              v33 = (_DWORD *)(v3 + v32);
            if ( *v33 == 11316237 )
            {
              v2 = 0;
            }
            else
            {
              v2 = -2147467259;
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x5EE,
                (__int64)"shell\\shell32\\appresolvercache.cpp",
                (const char *)0x80004005LL);
            }
            ++v27;
            v29 += 4LL;
            if ( v27 >= v28 )
              goto LABEL_42;
          }
        }
      }
    }
    else
    {
      while ( v2 >= 0 )
      {
        v22 = *((_QWORD *)this + 2);
        v23 = *(unsigned int *)(*((_QWORD *)this + 4) + 36LL);
        if ( (_DWORD)v23 == -1 )
          v24 = 0LL;
        else
          v24 = v22 + v23;
        v25 = *(unsigned int *)(v24 + 4 * v20);
        if ( (_DWORD)v25 == -1 )
          v26 = 0LL;
        else
          v26 = (_DWORD *)(v22 + v25);
        if ( *v26 == 11316234 )
        {
          v2 = 0;
        }
        else
        {
          v2 = -2147467259;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5E4,
            (__int64)"shell\\shell32\\appresolvercache.cpp",
            (const char *)0x80004005LL);
        }
        if ( ++v20 >= v21 )
          goto LABEL_31;
      }
    }
  }
  else
  {
    while ( v2 >= 0 )
    {
      v9 = *((_QWORD *)this + 2);
      v10 = 0LL;
      if ( v8 >= 0 )
      {
        v11 = *((_QWORD *)this + 4);
        v12 = v11 ? *(_DWORD *)(v11 + 48) : 0;
        if ( v6 < v12 )
        {
          v13 = *(unsigned int *)(v11 + 44);
          if ( (_DWORD)v13 == -1 )
            v14 = 0LL;
          else
            v14 = v9 + v13;
          v15 = *(unsigned int *)(v14 + 4 * v8);
          if ( (_DWORD)v15 == -1 )
            v10 = 0LL;
          else
            v10 = (_DWORD *)(v9 + v15);
        }
      }
      if ( *v10 == 11316229 )
      {
        v16 = v10[5];
        v2 = 0;
        if ( v16 != -1 )
        {
          v17 = (_DWORD *)(v3 + v16);
          if ( v17 )
          {
            if ( *v17 != 11316231 )
            {
              v2 = -2147467259;
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x5DA,
                (__int64)"shell\\shell32\\appresolvercache.cpp",
                (const char *)0x80004005LL);
            }
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5D4,
          (__int64)"shell\\shell32\\appresolvercache.cpp",
          (const char *)0x80004005LL);
        v2 = -2147467259;
      }
      ++v6;
      if ( ++v8 >= v7 )
      {
        if ( v2 < 0 )
          return (unsigned int)v2;
        goto LABEL_20;
      }
    }
  }
  return (unsigned int)v2;
}
