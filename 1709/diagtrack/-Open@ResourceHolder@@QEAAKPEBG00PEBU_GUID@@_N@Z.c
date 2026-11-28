/*
 * XREFs of ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@_N@Z @ 0x1801B0EB4
 * Callers:
 *     ?Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@_N2@Z @ 0x1801B0CA8 (-Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@_N2@Z.c)
 * Callees:
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x1801B03B8 (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00_N@Z @ 0x1801B0AA0 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00_N@Z.c)
 *     ?ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z @ 0x1801B1310 (-ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z.c)
 */

__int64 __fastcall ResourceHolder::Open(
        ResourceHolder *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        const WCHAR *a4,
        const struct _GUID *a5)
{
  __int64 result; // rax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  unsigned int i; // edx
  __int64 v10; // r8
  _DWORD *v11; // rdx
  unsigned int v12; // r8d

  result = ResourceHolder::LoadAndValidateGlobalResource(this, a2, a3, a4);
  v7 = 0;
  if ( !(_DWORD)result )
  {
    v8 = *(_QWORD *)this + 16LL;
    for ( i = 0; i < *(_DWORD *)(*((_QWORD *)this + 1) + 12LL); ++i )
    {
      v10 = *(_QWORD *)v8 - *(_QWORD *)&a5->Data1;
      if ( *(_QWORD *)v8 == *(_QWORD *)&a5->Data1 )
        v10 = *(_QWORD *)(v8 + 8) - *(_QWORD *)a5->Data4;
      if ( !v10 )
      {
        *((_QWORD *)this + 2) = *(_QWORD *)this + *(unsigned int *)(v8 + 16);
        break;
      }
      v8 += 20LL;
    }
    if ( i == *(_DWORD *)(*((_QWORD *)this + 1) + 12LL) )
    {
      ResourceHolder::Close(this);
      return 13LL;
    }
    else
    {
      v11 = (_DWORD *)*((_QWORD *)this + 2);
      if ( (unsigned __int64)*(unsigned int *)(v8 + 16) + 16 > *((unsigned int *)this + 6)
        || *v11 != 1414939991
        || (v12 = v11[3], v12 > 0x1FFFFFFF)
        || !ResourceHolder::ValidateBytes(this, v11, 8 * v12) )
      {
        v7 = 13;
        ResourceHolder::Close(this);
      }
      return v7;
    }
  }
  return result;
}
