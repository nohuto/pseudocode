/*
 * XREFs of sub_1805C8884 @ 0x1805C8884
 * Callers:
 *     sub_1805BDEEC @ 0x1805BDEEC (sub_1805BDEEC.c)
 * Callees:
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1805C1BA0 @ 0x1805C1BA0 (sub_1805C1BA0.c)
 *     sub_1805C9C44 @ 0x1805C9C44 (sub_1805C9C44.c)
 *     sub_1805C9C70 @ 0x1805C9C70 (sub_1805C9C70.c)
 */

__int64 __fastcall sub_1805C8884(__int64 a1, __int64 *a2, int a3, __int64 a4, __int64 a5, int a6, _DWORD *a7)
{
  __int64 v8; // rbx
  int v10; // r14d
  __int64 v11; // rcx
  int v12; // r8d
  unsigned __int64 v13; // rax
  int *v14; // rdx
  int v16; // eax
  int v17; // ecx
  __int64 v18; // rsi
  int v19; // r8d
  __int64 v20; // r9
  char v21; // r10
  int v22; // r11d
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int128 v25; // xmm0
  int v26; // eax
  int v27; // edi
  __int64 v28; // rcx
  int v29; // eax
  _DWORD *v30; // rdi
  __int64 v31; // rcx
  _DWORD *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int128 *v35; // rax
  int v37; // [rsp+24h] [rbp-CDh]
  __int64 v39; // [rsp+30h] [rbp-C1h]
  __int128 v41; // [rsp+40h] [rbp-B1h] BYREF
  int v42; // [rsp+50h] [rbp-A1h] BYREF
  int v43; // [rsp+54h] [rbp-9Dh]
  int v44; // [rsp+58h] [rbp-99h]
  int v45; // [rsp+5Ch] [rbp-95h]
  char v46; // [rsp+60h] [rbp-91h]
  _BYTE v47[4]; // [rsp+68h] [rbp-89h] BYREF
  int v48; // [rsp+6Ch] [rbp-85h]
  int v49; // [rsp+70h] [rbp-81h]
  int v50; // [rsp+74h] [rbp-7Dh]
  __int64 v51; // [rsp+78h] [rbp-79h]
  _DWORD v52[4]; // [rsp+80h] [rbp-71h] BYREF
  int v53; // [rsp+90h] [rbp-61h] BYREF
  signed int v54; // [rsp+94h] [rbp-5Dh]
  _DWORD v55[4]; // [rsp+A0h] [rbp-51h] BYREF
  _BYTE v56[16]; // [rsp+B0h] [rbp-41h] BYREF
  _BYTE v57[16]; // [rsp+C0h] [rbp-31h] BYREF
  __int128 v58; // [rsp+D0h] [rbp-21h] BYREF
  _BYTE v59[16]; // [rsp+E0h] [rbp-11h] BYREF

  v8 = *a2;
  v39 = *a2;
  if ( a6 == 1 )
  {
    v10 = *(_DWORD *)(a1 + 88) - v39;
    LODWORD(v39) = v10;
    v8 = v39;
  }
  else
  {
    v10 = *a2;
  }
  v11 = *(_QWORD *)(a1 + 16);
  if ( v11 && v10 >= 0 && v10 <= *(_DWORD *)(a1 + 88) )
  {
    v12 = 0;
    v13 = 0LL;
    v37 = 0;
    if ( *(_QWORD *)(a1 + 48) )
    {
      v14 = *(int **)(a1 + 40);
      do
      {
        if ( *v14++ <= v10 )
          v12 = v13;
        ++v13;
      }
      while ( v13 < *(_QWORD *)(a1 + 48) );
      v37 = v12;
    }
    v46 = 0;
    if ( a3 == 1 )
    {
      v16 = v11 - 1;
      v17 = -1;
      v43 = -1;
    }
    else
    {
      v16 = 0;
      v43 = v11;
      v17 = 1;
    }
    v42 = v16;
    v45 = v16 - v17;
    v18 = 0LL;
    v44 = v17;
    while ( sub_1805C1BA0((__int64)&v42) )
    {
      v23 = v45;
      v24 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL * v45);
      if ( *(_DWORD *)v24 != *(_DWORD *)(a1 + 116) )
      {
        v25 = *(_OWORD *)(v24 + 72);
        v51 = v18;
        v18 = v24;
        v41 = v25;
        v26 = DWORD2(v25);
        v27 = HIDWORD(v25);
        if ( *(_DWORD *)(v24 + 92) == v19 && v21 && v22 == 1 )
        {
          if ( *(_DWORD *)(v24 + 24) == 3 )
          {
            sub_1805C9C44(v45, v47, v24);
            sub_1805C9C70(v28, &v53, v8);
            v23 = (unsigned int)v54;
            if ( v53 >= v49 && v54 >= v48 || v54 >= v50 )
            {
LABEL_53:
              *a7 = *(_DWORD *)v18;
              return 0LL;
            }
            v19 = v37;
            v26 = DWORD2(v25);
            v20 = a4;
            v22 = a3;
          }
          if ( v10 >= v26 && SHIDWORD(v39) > SDWORD1(v41) || SHIDWORD(v39) > SHIDWORD(v25) )
            goto LABEL_53;
        }
        v29 = *(_DWORD *)(v20 + 4) + v26;
        if ( HIDWORD(v25) != *(_DWORD *)(a1 + 96) )
          v27 = *(_DWORD *)(v20 + 8) + HIDWORD(v25);
        if ( v22 )
        {
          if ( v10 >= (int)v41 && SHIDWORD(v39) <= v27 && SHIDWORD(v39) >= SDWORD1(v41)
            || *(_DWORD *)(v18 + 92) == v19 && *(_DWORD *)(v18 + 24) == 3 && SHIDWORD(v39) >= v27 )
          {
            goto LABEL_53;
          }
        }
        else if ( *(_DWORD *)(v18 + 92) == v19 )
        {
          if ( v10 < v29 && SHIDWORD(v39) < v27 )
            goto LABEL_53;
          if ( *(_DWORD *)(v18 + 24) == 3 && SHIDWORD(v39) < SDWORD1(v41) )
          {
            v30 = (_DWORD *)sub_1805C9C70(v23, v57, v8);
            v32 = (_DWORD *)sub_1805C9C44(v31, v56, v18);
            if ( sub_1801380D4(v32, v30) )
              goto LABEL_53;
          }
          if ( v51 && *(_DWORD *)(v51 + 24) == 3 )
          {
            sub_1805C9C44(v23, v52, v51);
            sub_1805C9C70(v33, v55, v8);
            if ( *(_DWORD *)(v18 + 24) == 3 )
            {
              v35 = (__int128 *)sub_1805C9C44(v34, v59, v18);
            }
            else
            {
              v35 = &v58;
              v58 = *(_OWORD *)(v18 + 56);
            }
            v41 = *v35;
            if ( sub_1801380D4(v52, v55) && !sub_1801380D4(v52, &v41) )
              goto LABEL_53;
          }
        }
      }
    }
  }
  return 2147500037LL;
}
