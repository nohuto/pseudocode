/*
 * XREFs of ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x180087E10
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800879BC (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z @ 0x180089200 (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x180268BD0 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::DetermineState(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned int a2,
        int a3)
{
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  const wchar_t *v11; // rax
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  _QWORD *v17; // rdi
  int Value; // eax
  const wchar_t *v19; // rcx

  if ( a2 > 0x13 )
  {
    v12 = a2 - 20;
    if ( v12 )
    {
      v13 = v12 - 2;
      if ( !v13 )
      {
        *((_DWORD *)this + 472) = 29;
        goto LABEL_18;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        *((_DWORD *)this + 472) = 552;
        return;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        *((_DWORD *)this + 472) = 166;
        if ( !*((_DWORD *)this + 453) )
          *((_DWORD *)this + 472) = 182;
        return;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        *((_DWORD *)this + 472) = 4131;
        goto LABEL_18;
      }
      v10 = v16 - 3;
      if ( v10 )
      {
        if ( v10 != 1 )
          goto LABEL_28;
        *((_DWORD *)this + 472) = 4189;
        goto LABEL_18;
      }
    }
    *((_DWORD *)this + 472) = 13;
    v19 = L"SystemSettings_Activation_URL_MANUFACTURER";
    goto LABEL_42;
  }
  if ( a2 == 19 )
  {
    *((_DWORD *)this + 472) = 396;
    return;
  }
  v4 = a2 - 10;
  if ( !v4 )
    goto LABEL_19;
  v5 = v4 - 1;
  if ( !v5 )
  {
    *((_DWORD *)this + 472) = 4109;
LABEL_18:
    v11 = L"SystemSettings_Activation_URL_LEARN_MORE";
    goto LABEL_14;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    *((_DWORD *)this + 472) = 13;
    v11 = L"SystemSettings_Activation_URL_LEARN_INVALID_PK";
    goto LABEL_14;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    *((_DWORD *)this + 472) = 4189;
    v11 = L"SystemSettings_Activation_URL_WHY_REQUIRED";
    goto LABEL_14;
  }
  v8 = v7 - 2;
  if ( !v8 )
  {
    *((_DWORD *)this + 472) = 1037;
    v11 = L"SystemSettings_Activation_URL_LIST_ONLINE";
LABEL_14:
    *((_QWORD *)this + 238) = v11;
    return;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
LABEL_19:
    *((_DWORD *)this + 472) = 2209;
    v11 = L"SystemSettings_Activation_URL_LATEST";
    goto LABEL_14;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    *((_DWORD *)this + 472) = 16;
    return;
  }
  if ( v10 == 1 )
  {
    *((_DWORD *)this + 472) = 160;
    return;
  }
LABEL_28:
  *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_CSS_ONLINE";
  if ( !*((_DWORD *)this + 453) || *((_DWORD *)this + 494) == 1 )
  {
    *((_DWORD *)this + 472) = 7;
    return;
  }
  v17 = (_QWORD *)((char *)this + 1912);
  *((_DWORD *)this + 472) = 7;
  Value = CRegUtilT<unsigned short *,CRegType,0,0>::GetValue((_DWORD)this, v10, a3, (int)this + 1912);
  if ( Value < 0 )
  {
    CProviderUtils::LogError(Value, 0x1C22u);
    return;
  }
  if ( *v17 && *(_WORD *)*v17 )
  {
    v19 = L"SystemSettings_Activation_URL_ADMIN_INFO";
LABEL_42:
    *((_QWORD *)this + 238) = v19;
  }
}
