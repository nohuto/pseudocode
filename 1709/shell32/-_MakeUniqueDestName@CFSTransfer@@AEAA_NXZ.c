/*
 * XREFs of ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x1803CD290
 * Callers:
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x1803CC3D8 (-_HandleNameCollision@CFSTransfer@@AEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z @ 0x1801E4A28 (-LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z.c)
 *     SplitFileNameAndExtension @ 0x180215E74 (SplitFileNameAndExtension.c)
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x1803CB5B8 (-_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z.c)
 *     ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x1803CE4A8 (-_SetNameDst@CFSTransfer@@AEAAJPEBG@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180488930 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

bool __fastcall CFSTransfer::_MakeUniqueDestName(CFSTransfer *this, __int64 a2, __int64 a3, __int64 a4)
{
  bool v4; // bl
  char *v5; // rsi
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  const unsigned __int16 *v15; // rdx
  unsigned __int16 *v17; // [rsp+30h] [rbp-338h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-330h] BYREF
  unsigned __int16 v19[128]; // [rsp+40h] [rbp-328h] BYREF
  char v20[528]; // [rsp+140h] [rbp-228h] BYREF

  v4 = 0;
  v5 = (char *)this + 264;
  if ( this == (CFSTransfer *)-264LL )
    MicrosoftTelemetryAssertTriggeredNoArgs(-264LL, a2, a3, a4);
  LoadNameTemplate((*((_DWORD *)this + 35) == 4) + 1, v19, 0x80u);
  if ( (int)SplitFileNameAndExtension(v5, *((_DWORD *)this + 48), v20, v7, &v17) >= 0 )
  {
    if ( !*((_QWORD *)this + 29) )
      MicrosoftTelemetryAssertTriggeredNoArgs(v9, v8, v10, v11);
    if ( (int)CFSTransfer::_FindUniqueName(this, *((char **)this + 29), v20, (char *)v17, v19, (LPWSTR *)&pv) >= 0 )
    {
      v15 = (const unsigned __int16 *)pv;
      if ( !pv )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs(v12, 0LL, v13, v14);
        v15 = (const unsigned __int16 *)pv;
      }
      v4 = (int)CFSTransfer::_SetNameDst(this, v15) >= 0;
      CoTaskMemFree(pv);
    }
  }
  return v4;
}
