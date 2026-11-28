/*
 * XREFs of ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z @ 0x180144758
 * Callers:
 *     ?Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@EE@Z @ 0x1801443F4 (-Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@EE@Z.c)
 * Callees:
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x180090068 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x180143CF0 (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z @ 0x180144194 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z.c)
 *     ?ValidateRecord@ResourceHolder@@QEAA_NPEAEKK@Z @ 0x180144C70 (-ValidateRecord@ResourceHolder@@QEAA_NPEAEKK@Z.c)
 */

__int64 __fastcall ResourceHolder::Open(
        unsigned __int8 **this,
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
  unsigned __int8 *v11; // rsi
  unsigned __int8 *v12; // rdx
  unsigned int v13; // r9d
  unsigned int v14; // [rsp+20h] [rbp-28h]

  result = ResourceHolder::LoadAndValidateGlobalResource((ResourceHolder *)this, a2, a3, a4, v14);
  v7 = 0;
  if ( !(_DWORD)result )
  {
    v8 = (__int64)(*this + 16);
    for ( i = 0; i < *((_DWORD *)this[1] + 3); ++i )
    {
      v10 = *(_QWORD *)v8 - *(_QWORD *)&a5->Data1;
      if ( *(_QWORD *)v8 == *(_QWORD *)&a5->Data1 )
        v10 = *(_QWORD *)(v8 + 8) - *(_QWORD *)a5->Data4;
      if ( !v10 )
      {
        this[2] = &(*this)[*(unsigned int *)(v8 + 16)];
        break;
      }
      v8 += 20LL;
    }
    if ( i == *((_DWORD *)this[1] + 3) )
    {
      ResourceHolder::Close((ResourceHolder *)this);
      return 13LL;
    }
    else
    {
      v11 = this[2];
      if ( (unsigned __int64)*(unsigned int *)(v8 + 16) + 16 > *((unsigned int *)this + 6)
        || *(_DWORD *)v11 != 1414939991
        || (!EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_2023201080_62552896_FeatureDescriptorDetails)
          ? (v13 = *((_DWORD *)this[2] + 3), v12 = v11)
          : (unsigned __int8 *)(v12 = v11 + 16, v13 = *((_DWORD *)v11 + 3)),
            !ResourceHolder::ValidateRecord((ResourceHolder *)this, v12, 8u, v13)) )
      {
        v7 = 13;
        ResourceHolder::Close((ResourceHolder *)this);
      }
      return v7;
    }
  }
  return result;
}
