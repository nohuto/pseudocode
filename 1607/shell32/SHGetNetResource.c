/*
 * XREFs of SHGetNetResource @ 0x1802E27D0
 * Callers:
 *     ?_MakeConnection@@YAHPEAUIDataObject@@H@Z @ 0x180314E40 (-_MakeConnection@@YAHPEAUIDataObject@@H@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18002C3D0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SHGetNetResource(HGLOBAL hMem, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // r14
  __int64 v6; // rbp
  unsigned int v8; // ebx
  unsigned int *v9; // rdi
  unsigned int v10; // eax
  const unsigned __int16 *v11; // r8
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  char *v15; // rbp
  int v16; // eax
  unsigned __int64 v17; // rdx
  __int128 v18; // xmm0
  unsigned __int16 *v19; // rcx
  unsigned __int16 *v21; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v22[4]; // [rsp+38h] [rbp-20h] BYREF

  v4 = a4;
  v6 = a2;
  v8 = 0;
  v9 = (unsigned int *)GlobalLock(hMem);
  v10 = GlobalSize(hMem);
  if ( v9 )
  {
    if ( (_DWORD)v6 == -1 )
    {
      v8 = *v9;
    }
    else if ( (unsigned int)v6 < *v9 )
    {
      v11 = 0LL;
      v12 = 6 * v6;
      v13 = *(_QWORD *)&v9[12 * v6 + 12];
      if ( v13 && v13 < v10 )
        v11 = (const unsigned __int16 *)((char *)v9 + v13);
      v14 = *(_QWORD *)&v9[12 * v6 + 8];
      v15 = 0LL;
      if ( v14 && v14 < v10 )
        v15 = (char *)v9 + v14;
      if ( (unsigned int)v4 >= 0x30 )
      {
        v16 = 0;
        v17 = (unsigned __int64)(v4 - 48) >> 1;
        *(_OWORD *)a3 = *(_OWORD *)&v9[2 * v12 + 2];
        v22[0] = v17;
        *(_OWORD *)(a3 + 16) = *(_OWORD *)&v9[2 * v12 + 6];
        v18 = *(_OWORD *)&v9[2 * v12 + 10];
        v19 = (unsigned __int16 *)(a3 + 48);
        v21 = (unsigned __int16 *)(a3 + 48);
        *(_OWORD *)(a3 + 32) = v18;
        if ( *(_QWORD *)(a3 + 40) )
        {
          *(_QWORD *)(a3 + 40) = v19;
          if ( v11 )
          {
            v16 = StringCchCopyExW(v19, v17, v11, &v21, v22, 0);
            v17 = v22[0];
            v19 = v21;
            if ( v16 >= 0 && v22[0] )
            {
              v19 = v21 + 1;
              v17 = v22[0] - 1;
            }
          }
          else
          {
            v16 = -2147467259;
          }
        }
        if ( *(_QWORD *)(a3 + 24) )
        {
          if ( v16 < 0 )
            goto LABEL_25;
          *(_QWORD *)(a3 + 24) = v19;
          if ( v15 )
            v16 = StringCchCopyW((char *)v19, v17, v15);
          else
            v16 = -2147467259;
        }
        if ( v16 < 0 )
          goto LABEL_25;
      }
      v8 = 1;
    }
LABEL_25:
    GlobalUnlock(hMem);
  }
  return v8;
}
