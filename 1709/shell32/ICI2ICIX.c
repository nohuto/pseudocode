/*
 * XREFs of ICI2ICIX @ 0x180081760
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18004A8F0 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18025F580 (-InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803371C0 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18034F220 (-InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BC9A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 */

__int64 __fastcall ICI2ICIX(_DWORD *Src, PCSTR *a2, void **a3)
{
  signed int v6; // edi
  size_t v7; // r8
  __int64 v9; // rbp
  __int64 v10; // r15
  unsigned int v11; // eax
  const CHAR *v12; // r8
  int v13; // r13d
  __int64 v14; // r12
  unsigned int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // edx
  unsigned int v18; // eax
  __int64 v19; // rcx
  unsigned int v20; // edx
  unsigned __int64 v21; // rax
  const CHAR *v22; // rcx
  const CHAR *v23; // rsi
  WCHAR *v24; // rsi
  const CHAR *v25; // rcx
  WCHAR *v26; // rax
  const CHAR *v27; // rcx
  WCHAR *v28; // rsi
  WCHAR *v29; // rax
  WCHAR *v30; // rsi
  unsigned __int64 v31; // rax

  *a3 = 0LL;
  v6 = -2147024809;
  if ( *Src >= 0x38u && *(_DWORD *)a2 >= 0x68u )
  {
    v6 = 0;
    memset_0(a2, 0, 0x68uLL);
    v7 = 104LL;
    if ( *Src <= 0x68u )
      v7 = (unsigned int)*Src;
    memcpy_0(a2, Src, v7);
    *(_DWORD *)a2 = 104;
    if ( *Src < 0x60u || (Src[1] & 0x4000) == 0 )
    {
      v9 = (unsigned int)MultiByteToWideChar(0, 0, a2[4], -1, 0LL, 0);
      v10 = (unsigned int)MultiByteToWideChar(0, 0, a2[7], -1, 0LL, 0);
      v11 = MultiByteToWideChar(0, 0, a2[3], -1, 0LL, 0);
      v12 = a2[2];
      v13 = 0;
      v14 = v11;
      if ( (unsigned __int64)v12 >= 0x10000 )
        v13 = MultiByteToWideChar(0, 0, v12, -1, 0LL, 0);
      v15 = v10 + v9;
      if ( (int)v10 + (int)v9 < (unsigned int)v9 )
      {
        v15 = -1;
        v6 = -2147024362;
      }
      else
      {
        v6 = 0;
      }
      if ( v6 >= 0 )
      {
        v16 = v15 + v13;
        v17 = -1;
        if ( v15 + v13 >= v15 )
          v17 = v15 + v13;
        v6 = v16 < v15 ? 0x80070216 : 0;
        if ( v16 >= v15 )
        {
          v18 = v17 + v14;
          v19 = 0xFFFFFFFFLL;
          if ( v17 + (unsigned int)v14 >= v17 )
            v19 = v18;
          v6 = v18 < v17 ? 0x80070216 : 0;
          if ( v18 >= v17 )
          {
            v20 = -1;
            v21 = 2LL * (unsigned int)v19;
            if ( v21 <= 0xFFFFFFFF )
              v20 = 2 * v19;
            v6 = v21 > 0xFFFFFFFF ? 0x80070216 : 0;
            if ( v21 <= 0xFFFFFFFF )
            {
              v6 = 0;
              if ( (_DWORD)v19 )
              {
                v6 = CTLocalAllocPolicy::Alloc((void *)v19, 0x40u, v20, a3);
                if ( v6 >= 0 )
                {
                  v22 = a2[4];
                  v23 = (const CHAR *)*a3;
                  if ( v22 )
                  {
                    SHAnsiToUnicode(v22, (PWSTR)*a3, v9);
                    v22 = v23;
                  }
                  a2[10] = v22;
                  v24 = (WCHAR *)&v23[2 * v9];
                  v25 = a2[7];
                  if ( v25 )
                  {
                    SHAnsiToUnicode(v25, v24, v10);
                    v26 = v24;
                  }
                  else
                  {
                    v26 = 0LL;
                  }
                  v27 = a2[3];
                  v28 = &v24[v10];
                  a2[11] = (PCSTR)v26;
                  if ( v27 )
                  {
                    SHAnsiToUnicode(v27, v28, v14);
                    v29 = v28;
                  }
                  else
                  {
                    v29 = 0LL;
                  }
                  a2[9] = (PCSTR)v29;
                  v30 = &v28[v14];
                  v31 = (unsigned __int64)a2[2];
                  if ( v31 < 0x10000 )
                  {
                    a2[8] = (PCSTR)v31;
                  }
                  else
                  {
                    SHAnsiToUnicode(a2[2], v30, v13);
                    a2[8] = (PCSTR)v30;
                  }
                }
              }
            }
          }
        }
      }
      *((_DWORD *)a2 + 1) |= 0x4000u;
    }
  }
  return (unsigned int)v6;
}
