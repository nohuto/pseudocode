/*
 * XREFs of ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x18003BEA4
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x18003BB7C (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z @ 0x18003DD3C (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18003FBD8 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18025C3E4 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::DetermineState(
        unsigned __int16 **this,
        unsigned int a2)
{
  unsigned __int16 **v2; // rsi
  int v5; // edx
  int Value; // ecx
  int v7; // r8d
  unsigned int v8; // edi
  unsigned int v9; // edi
  unsigned int v10; // edi
  unsigned int v11; // edi
  unsigned int v12; // edi
  unsigned int v13; // edi
  unsigned int v14; // edi
  const wchar_t *v15; // rax
  unsigned int v16; // edi
  unsigned int v17; // edi
  unsigned int v18; // edi
  unsigned int v19; // edi
  unsigned int v20; // edi
  unsigned int v21; // edi

  v2 = this + 237;
  Value = SystemSettings::DataModel::CActivationStateSingleton::ObtainURL(
            (SystemSettings::DataModel::CActivationStateSingleton *)this,
            this + 237);
  if ( a2 > 0x13 )
  {
    v16 = a2 - 20;
    if ( !v16 )
      goto LABEL_40;
    v17 = v16 - 2;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( !v18 )
      {
        *((_DWORD *)this + 468) = 552;
        goto LABEL_43;
      }
      v19 = v18 - 1;
      if ( !v19 )
      {
        *((_DWORD *)this + 468) = 178;
        goto LABEL_43;
      }
      v20 = v19 - 1;
      if ( v20 )
      {
        v21 = v20 - 3;
        if ( v21 )
        {
          if ( v21 != 1 )
          {
LABEL_26:
            *((_DWORD *)this + 468) = 7;
            this[236] = L"SystemSettings_Activation_URL_CSS_ONLINE";
            if ( !*((_DWORD *)this + 453) )
              goto LABEL_43;
            if ( !this[235] )
              this[235] = L"SystemSettings_Activation_VOLUME_BINDING_CONTENT";
            Value = CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(Value, v5, v7, (_DWORD)v2);
            if ( Value < 0 || !*v2 || !**v2 )
            {
              Value = SystemSettings::DataModel::CActivationStateSingleton::ObtainURL(
                        (SystemSettings::DataModel::CActivationStateSingleton *)this,
                        v2);
              goto LABEL_43;
            }
            v15 = L"SystemSettings_Activation_URL_ADMIN_INFO";
            goto LABEL_42;
          }
          *((_DWORD *)this + 468) = 93;
          goto LABEL_35;
        }
LABEL_40:
        v15 = L"SystemSettings_Activation_URL_MANUFACTURER";
        goto LABEL_41;
      }
      *((_DWORD *)this + 468) = 35;
    }
    else
    {
      *((_DWORD *)this + 468) = 29;
    }
LABEL_35:
    v15 = L"SystemSettings_Activation_URL_LEARN_MORE";
    goto LABEL_42;
  }
  if ( a2 == 19 )
  {
    *((_DWORD *)this + 468) = 396;
    goto LABEL_43;
  }
  v8 = a2 - 10;
  if ( !v8 )
  {
LABEL_17:
    *((_DWORD *)this + 468) = 2209;
    v15 = L"SystemSettings_Activation_URL_LATEST";
    goto LABEL_42;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v15 = L"SystemSettings_Activation_URL_LEARN_MORE";
    goto LABEL_41;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v15 = L"SystemSettings_Activation_URL_LEARN_INVALID_PK";
LABEL_41:
    *((_DWORD *)this + 468) = 13;
    goto LABEL_42;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 2;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( !v14 )
        {
          *((_DWORD *)this + 468) = 16;
          goto LABEL_43;
        }
        if ( v14 == 1 )
        {
          *((_DWORD *)this + 468) = 160;
          goto LABEL_43;
        }
        goto LABEL_26;
      }
      goto LABEL_17;
    }
    *((_DWORD *)this + 468) = 1037;
    v15 = L"SystemSettings_Activation_URL_LIST_ONLINE";
  }
  else
  {
    *((_DWORD *)this + 468) = 93;
    v15 = L"SystemSettings_Activation_URL_WHY_REQUIRED";
  }
LABEL_42:
  this[236] = (unsigned __int16 *)v15;
LABEL_43:
  if ( Value < 0 )
    CProviderUtils::LogError(Value, 0x1C22u);
}
