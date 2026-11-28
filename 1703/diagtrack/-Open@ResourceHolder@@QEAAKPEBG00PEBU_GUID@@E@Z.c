/*
 * XREFs of ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z @ 0x18005435C
 * Callers:
 *     ?Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@EE@Z @ 0x180053EDC (-Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@EE@Z.c)
 * Callees:
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x180054258 (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z @ 0x180054478 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z.c)
 *     ?ValidateRecord@ResourceHolder@@QEAA_NKKK@Z @ 0x180054584 (-ValidateRecord@ResourceHolder@@QEAA_NKKK@Z.c)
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
  __int64 v11; // r9
  _DWORD *v12; // r8
  bool v13; // al
  unsigned __int8 v14; // [rsp+20h] [rbp-38h]

  result = ResourceHolder::LoadAndValidateGlobalResource(this, a2, a3, a4, v14);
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
    v11 = *((_QWORD *)this + 1);
    if ( i == *(_DWORD *)(v11 + 12) )
    {
      ResourceHolder::Close(this);
      return 13;
    }
    else
    {
      v12 = (_DWORD *)*((_QWORD *)this + 2);
      if ( (unsigned __int64)*(unsigned int *)(v8 + 16) + 16 > *((unsigned int *)this + 6)
        || *v12 != 1414939991
        || ((unsigned __int64)v12 < *(_QWORD *)this
         || (unsigned __int64)v12 > *(_QWORD *)this + (unsigned __int64)*(unsigned int *)(v11 + 4)
          ? (v13 = 0)
          : (v13 = ResourceHolder::ValidateRecord(this, (_DWORD)v12 - *(_DWORD *)this, 8u, v12[3])),
            !v13) )
      {
        v7 = 13;
        ResourceHolder::Close(this);
      }
      return v7;
    }
  }
  return result;
}
