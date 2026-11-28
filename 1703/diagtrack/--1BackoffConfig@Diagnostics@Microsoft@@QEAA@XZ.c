/*
 * XREFs of ??1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D4540
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$13 @ 0x18008CFD2 (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::_CAsimovUploader_::_1_::dtor$12 @ 0x1800D49ED (_Microsoft--Diagnostics--CAsimovUploader--_CAsimovUploader_--_1_--dtor$12.c)
 * Callees:
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::BackoffConfig::~BackoffConfig(
        Microsoft::Diagnostics::BackoffConfig *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9

  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::BackoffConfig *)((char *)this + 896),
    a2,
    a3,
    a4);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::BackoffConfig *)((char *)this + 672),
    v5,
    v6,
    v7);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::BackoffConfig *)((char *)this + 448),
    v8,
    v9,
    v10);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::BackoffConfig *)((char *)this + 224),
    v11,
    v12,
    v13);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(this, v14, v15, v16);
}
