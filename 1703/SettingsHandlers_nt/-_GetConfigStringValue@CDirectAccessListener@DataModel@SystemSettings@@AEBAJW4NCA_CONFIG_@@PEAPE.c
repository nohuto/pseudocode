/*
 * XREFs of ?_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPEAG@Z @ 0x1800B8B28
 * Callers:
 *     ?IsEmailEnabled@CDirectAccessListener@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800B8688 (-IsEmailEnabled@CDirectAccessListener@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?_SetConnectionName@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B974C (-_SetConnectionName@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800715E0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_GetConfigStringValue(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v4; // ebp
  void *v6; // rdi
  int Config; // eax
  void *v8; // rcx
  int v9; // ebx
  int v10; // eax
  void *v11; // rax
  __int64 v13; // [rsp+20h] [rbp-28h]
  unsigned __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF

  v4 = a2;
  *a3 = 0LL;
  LODWORD(v14) = 0;
  v6 = 0LL;
  pv = 0LL;
  Config = NcaGetConfig(*(_QWORD *)(a1 + 288), a2, 0LL, &v14, -2LL);
  v9 = Config;
  if ( Config == 234 )
  {
    v9 = CTCoAllocPolicy::Alloc(v8, 1, (unsigned int)v14, &pv);
    v6 = pv;
    if ( v9 >= 0 )
    {
      v10 = NcaGetConfig(*(_QWORD *)(a1 + 288), v4, pv, &v14, v13);
      v9 = v10;
      if ( v10 > 0 )
        v9 = (unsigned __int16)v10 | 0x80070000;
      if ( v9 >= 0 )
      {
        v11 = v6;
        v6 = 0LL;
        pv = 0LL;
        *a3 = v11;
      }
    }
  }
  else if ( Config > 0 )
  {
    v9 = (unsigned __int16)Config | 0x80070000;
  }
  pv = 0LL;
  CoTaskMemFree(v6);
  return (unsigned int)v9;
}
