/*
 * XREFs of ??1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800860E0
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$14 @ 0x180055212 (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::_CAsimovUploader_::_1_::dtor$13 @ 0x18008656C (_Microsoft--Diagnostics--CAsimovUploader--_CAsimovUploader_--_1_--dtor$13.c)
 * Callees:
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180031A34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::BackoffConfig::~BackoffConfig(
        Microsoft::Diagnostics::BackoffConfig *this,
        void *a2)
{
  void *v3; // rdx
  void *v4; // rdx
  void *v5; // rdx
  void *v6; // rdx

  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::BackoffConfig *)((char *)this + 576),
    a2);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::BackoffConfig *)((char *)this + 432),
    v3);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::BackoffConfig *)((char *)this + 288),
    v4);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::BackoffConfig *)((char *)this + 144),
    v5);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(this, v6);
}
