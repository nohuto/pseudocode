/*
 * XREFs of ICI2ICIX @ 0x18007B014
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800CFFA0 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18030E320 (-InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803CCA80 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803E29C0 (-InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?ThunkStrToWide@@YAPEAGPEBDPEAGK@Z @ 0x18029D428 (-ThunkStrToWide@@YAPEAGPEBDPEAGK@Z.c)
 */

__int64 __fastcall ICI2ICIX(_DWORD *Src, LPCCH *a2, void **a3)
{
  int v6; // edi
  size_t v7; // r8
  __int64 v9; // r15
  __int64 v10; // r13
  unsigned int v11; // eax
  const CHAR *v12; // r8
  unsigned int v13; // ebp
  __int64 v14; // r12
  unsigned int v15; // eax
  unsigned int v16; // ecx
  unsigned int v17; // edx
  unsigned __int64 v18; // rax
  char *v19; // rbx
  unsigned __int16 *v20; // rax
  const char *v21; // rcx
  unsigned __int16 *v22; // rbx
  unsigned __int16 *v23; // rax
  const char *v24; // rcx
  unsigned __int16 *v25; // rbx
  unsigned __int16 *v26; // rax
  const char *v27; // rcx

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
      if ( ((unsigned __int64)v12 & 0xFFFFFFFFFFFF0000uLL) != 0 )
        v13 = MultiByteToWideChar(0, 0, v12, -1, 0LL, 0);
      v15 = v9 + v10;
      if ( (int)v9 + (int)v10 < (unsigned int)v9
        || (v16 = v15 + v13, v15 + v13 < v15)
        || (v17 = v16 + v14, v16 + (unsigned int)v14 < v16)
        || (v18 = 2LL * v17, v18 > 0xFFFFFFFF) )
      {
        v6 = -2147024362;
      }
      else
      {
        v6 = 0;
        if ( v17 )
        {
          v6 = CTLocalAllocPolicy::Alloc((void *)0xFFFFFFFFLL, 0x40u, (unsigned int)v18, a3);
          if ( v6 >= 0 )
          {
            v19 = (char *)*a3;
            v20 = ThunkStrToWide(a2[4], (unsigned __int16 *)*a3, v9);
            v21 = a2[7];
            v22 = (unsigned __int16 *)&v19[2 * v9];
            a2[10] = (LPCCH)v20;
            v23 = ThunkStrToWide(v21, v22, v10);
            v24 = a2[3];
            v25 = &v22[v10];
            a2[11] = (LPCCH)v23;
            v26 = ThunkStrToWide(v24, v25, v14);
            v27 = a2[2];
            a2[9] = (LPCCH)v26;
            if ( ((unsigned __int64)v27 & 0xFFFFFFFFFFFF0000uLL) != 0 )
              a2[8] = (LPCCH)ThunkStrToWide(v27, &v25[v14], v13);
            else
              a2[8] = v27;
          }
        }
      }
      *((_DWORD *)a2 + 1) |= 0x4000u;
    }
  }
  return (unsigned int)v6;
}
