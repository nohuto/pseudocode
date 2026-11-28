/*
 * XREFs of ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z @ 0x18006EC08
 * Callers:
 *     ?Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@EE@Z @ 0x18006E988 (-Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@EE@Z.c)
 * Callees:
 *     ?ValidateRecord@ResourceHolder@@QEAA_NPEAEKK@Z @ 0x18006F6DC (-ValidateRecord@ResourceHolder@@QEAA_NPEAEKK@Z.c)
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z @ 0x18006F754 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z.c)
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x180081914 (-Close@ResourceHolder@@QEAAXXZ.c)
 */

int __fastcall ResourceHolder::Open(
        ResourceHolder *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const struct _GUID *a5)
{
  int result; // eax
  int v7; // ebx
  __int64 v8; // rcx
  unsigned int i; // edx
  __int64 v10; // r8
  __int64 v11; // rdx
  unsigned __int8 v12; // [rsp+20h] [rbp-28h]

  result = ResourceHolder::LoadAndValidateGlobalResource(this, a2, a3, a4, v12);
  v7 = 0;
  if ( !result )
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
      return 13;
    }
    else
    {
      v11 = *((_QWORD *)this + 2);
      if ( (unsigned __int64)*(unsigned int *)(v8 + 16) + 16 > *((unsigned int *)this + 6)
        || *(_DWORD *)v11 != 1414939991
        || !ResourceHolder::ValidateRecord(this, (unsigned __int8 *)v11, 8u, *(_DWORD *)(v11 + 12)) )
      {
        v7 = 13;
        ResourceHolder::Close(this);
      }
      return v7;
    }
  }
  return result;
}
