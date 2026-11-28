/*
 * XREFs of ?GetMarshalSizeMax@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x180589F90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18058A4E0 (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::GetMarshalSizeMax(
        CWrlLightweightHandlerBase *this,
        const struct _GUID *a2,
        void *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int *v7; // rsi
  const struct _GUID *v12; // rdx
  int StdMarshaler; // ebx
  unsigned int *v14; // rdi
  unsigned int v15; // ecx
  void *v17[2]; // [rsp+40h] [rbp-38h] BYREF

  v7 = a7;
  v17[0] = 0LL;
  *a7 = 0;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v17);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v12, v17);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = (*(__int64 (__fastcall **)(void *, const struct _GUID *, void *, _QWORD, __int64, unsigned int, unsigned int **))(*(_QWORD *)v17[0] + 32LL))(
                     v17[0],
                     a2,
                     a3,
                     a4,
                     a5,
                     a6,
                     &a7);
    if ( StdMarshaler >= 0 )
    {
      v14 = (unsigned int *)((char *)this + 8);
      StdMarshaler = (*(__int64 (__fastcall **)(CWrlLightweightHandlerBase *, const struct _GUID *, void *, _QWORD, __int64, unsigned int, char *))(*(_QWORD *)this + 80LL))(
                       this,
                       a2,
                       a3,
                       a4,
                       a5,
                       a6,
                       (char *)this + 8);
      if ( StdMarshaler >= 0 )
      {
        v15 = *v14 + 4;
        if ( v15 >= *v14 )
        {
          if ( v15 + (unsigned int)a7 >= (unsigned int)a7 )
          {
            *v7 = v15 + (_DWORD)a7;
            StdMarshaler = 0;
            goto LABEL_9;
          }
          *v7 = -1;
        }
        StdMarshaler = -2147024362;
      }
    }
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v17);
  return (unsigned int)StdMarshaler;
}
