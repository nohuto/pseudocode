/*
 * XREFs of ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z @ 0x180144194
 * Callers:
 *     ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z @ 0x180144758 (-Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x180090068 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x180143CF0 (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z @ 0x180143E30 (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z.c)
 *     ?LoadResourceFromFile@ResourceHolder@@AEAAKPEBG@Z @ 0x18014433C (-LoadResourceFromFile@ResourceHolder@@AEAAKPEBG@Z.c)
 *     ?UIntAdd@@YAJIIPEAI@Z @ 0x180144B50 (-UIntAdd@@YAJIIPEAI@Z.c)
 *     ?UIntMult@@YAJIIPEAI@Z @ 0x180144B70 (-UIntMult@@YAJIIPEAI@Z.c)
 *     ?FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z @ 0x180144C98 (-FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall ResourceHolder::LoadAndValidateGlobalResource(
        ResourceHolder *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        const WCHAR *a4,
        unsigned int a5)
{
  DWORD Resource; // eax
  unsigned int v8; // edi
  HLOCAL v9; // rax
  CLibraryCache *v10; // rcx
  _DWORD *v11; // rcx
  bool v12; // zf
  unsigned int v13; // edx
  __int64 v14; // rax
  unsigned int v15; // ecx
  unsigned int v16; // edx
  bool v17; // cc

  if ( *((_QWORD *)this + 5) || *((_QWORD *)this + 6) )
    return 4317LL;
  if ( !a2 )
    return 87LL;
  if ( a3 || a4 )
    Resource = ResourceHolder::ExtractAndLoadResource(this, a2, a3, a4);
  else
    Resource = ResourceHolder::LoadResourceFromFile(this, a2);
  v8 = Resource;
  if ( Resource )
    goto LABEL_30;
  if ( *((_DWORD *)this + 6) <= 0x10u )
    goto LABEL_29;
  v9 = LocalAlloc(0, *((unsigned int *)this + 6));
  *((_QWORD *)this + 8) = v9;
  if ( !v9 )
  {
    v8 = 14;
LABEL_30:
    ResourceHolder::Close(this);
    return v8;
  }
  memcpy_0(v9, *(const void **)this, *((unsigned int *)this + 6));
  if ( *((_QWORD *)this + 5) )
  {
    FreeResource(*((HGLOBAL *)this + 4));
    CLibraryCache::FreeLibrary(v10, *((HINSTANCE *)this + 5));
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
  if ( *((_QWORD *)this + 6) )
  {
    UnmapViewOfFile(*(LPCVOID *)this);
    CloseHandle(*((HANDLE *)this + 7));
    CloseHandle(*((HANDLE *)this + 6));
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  v11 = (_DWORD *)*((_QWORD *)this + 8);
  *(_QWORD *)this = v11;
  *((_QWORD *)this + 1) = v11;
  if ( *v11 != 1296650819 )
    goto LABEL_29;
  if ( (v11[2] & 0xFFFF0000) > 0x10000 )
  {
    v8 = 15035;
    goto LABEL_30;
  }
  if ( v11[2] < 0x10003u )
  {
    v8 = 15034;
    goto LABEL_30;
  }
  if ( v11[1] > *((_DWORD *)this + 6) )
    goto LABEL_29;
  v12 = !EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_2023201080_62552896_FeatureDescriptorDetails);
  v14 = *((_QWORD *)this + 1);
  if ( v12 )
  {
    v17 = 20 * (unsigned __int64)*(unsigned int *)(v14 + 12) <= *((unsigned int *)this + 6);
  }
  else
  {
    v15 = *(_DWORD *)(v14 + 12);
    a5 = 0;
    if ( (int)UIntMult(v15, v13, &a5) < 0 || (int)UIntAdd(a5, v16, &a5) < 0 )
      goto LABEL_29;
    v17 = a5 <= *((_DWORD *)this + 6);
  }
  if ( !v17 )
  {
LABEL_29:
    v8 = 13;
    goto LABEL_30;
  }
  return 0LL;
}
