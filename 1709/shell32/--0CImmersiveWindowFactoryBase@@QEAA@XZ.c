/*
 * XREFs of ??0CImmersiveWindowFactoryBase@@QEAA@XZ @ 0x1804B74D0
 * Callers:
 *     ??0CImmersiveWindowFactory@@QEAA@XZ @ 0x1804B740C (--0CImmersiveWindowFactory@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CImmersiveWindowFactoryBase *__fastcall CImmersiveWindowFactoryBase::CImmersiveWindowFactoryBase(
        CImmersiveWindowFactoryBase *this)
{
  CImmersiveWindowFactoryBase *result; // rax

  *((_QWORD *)this + 1) = &CWrlLightweightHandlerBase::`vftable';
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 5);
  *((_QWORD *)this + 15) = 0LL;
  *(_QWORD *)this = &CImmersiveWindowFactoryBase::`vftable';
  *((_QWORD *)this + 1) = &CImmersiveWindowFactoryBase::`vftable'{for `CWrlLightweightHandlerBase'};
  *((_QWORD *)this + 7) = &CImmersiveWindowFactoryBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::CloakedIid<IStdMarshalInfo>>'};
  *((_QWORD *)this + 11) = &CImmersiveWindowFactoryBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IConfigureWindowFactory>'};
  *((_QWORD *)this + 12) = &CImmersiveWindowFactoryBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>>'};
  result = this;
  *((_WORD *)this + 64) = 257;
  *(_QWORD *)((char *)this + 132) = 0LL;
  *(GUID *)((char *)this + 140) = VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN;
  *((_DWORD *)this + 39) = 0;
  *((_QWORD *)this + 20) = 0LL;
  *((_BYTE *)this + 168) = 0;
  *((_DWORD *)this + 43) = 0;
  *((_BYTE *)this + 176) = 0;
  *((_DWORD *)this + 45) = 0;
  *((_QWORD *)this + 23) = 0LL;
  return result;
}
