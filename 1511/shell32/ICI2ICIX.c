/*
 * XREFs of ICI2ICIX @ 0x1800C994C
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18007C540 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802C29E0 (-InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180374680 (-InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803BD950 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?ThunkStrToWide@@YAPEAGPEBDPEAGK@Z @ 0x180242B38 (-ThunkStrToWide@@YAPEAGPEBDPEAGK@Z.c)
 */

__int64 __fastcall ICI2ICIX(_DWORD *Src, LPCCH *a2, void **a3)
{
  int v6; // edi
  size_t v7; // r8
  __int64 v8; // r15
  __int64 v9; // r13
  unsigned int v10; // eax
  const CHAR *v11; // r8
  unsigned int v12; // ebp
  __int64 v13; // r12
  unsigned int v14; // eax
  unsigned int v15; // ecx
  unsigned int v16; // edx
  unsigned __int64 v17; // rax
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
      v8 = (unsigned int)MultiByteToWideChar(0, 0, a2[4], -1, 0LL, 0);
      v9 = (unsigned int)MultiByteToWideChar(0, 0, a2[7], -1, 0LL, 0);
      v10 = MultiByteToWideChar(0, 0, a2[3], -1, 0LL, 0);
      v11 = a2[2];
      v12 = 0;
      v13 = v10;
      if ( ((unsigned __int64)v11 & 0xFFFFFFFFFFFF0000uLL) != 0 )
        v12 = MultiByteToWideChar(0, 0, v11, -1, 0LL, 0);
      v14 = v8 + v9;
      if ( (int)v8 + (int)v9 < (unsigned int)v8
        || (v15 = v14 + v12, v14 + v12 < v14)
        || (v16 = v15 + v13, v15 + (unsigned int)v13 < v15)
        || (v17 = 2LL * v16, v17 > 0xFFFFFFFF) )
      {
        v6 = -2147024362;
      }
      else
      {
        v6 = 0;
        if ( v16 )
        {
          v6 = CTLocalAllocPolicy::Alloc((void *)0xFFFFFFFFLL, 0x40u, (unsigned int)v17, a3);
          if ( v6 >= 0 )
          {
            v19 = (char *)*a3;
            v20 = ThunkStrToWide(a2[4], (unsigned __int16 *)*a3, v8);
            v21 = a2[7];
            v22 = (unsigned __int16 *)&v19[2 * v8];
            a2[10] = (LPCCH)v20;
            v23 = ThunkStrToWide(v21, v22, v9);
            v24 = a2[3];
            v25 = &v22[v9];
            a2[11] = (LPCCH)v23;
            v26 = ThunkStrToWide(v24, v25, v13);
            v27 = a2[2];
            a2[9] = (LPCCH)v26;
            if ( ((unsigned __int64)v27 & 0xFFFFFFFFFFFF0000uLL) != 0 )
              a2[8] = (LPCCH)ThunkStrToWide(v27, &v25[v13], v12);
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
