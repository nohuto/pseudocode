/*
 * XREFs of IsAQSFilter @ 0x18050BD80
 * Callers:
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x180089960 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetKeysInCondition @ 0x18050BC50 (GetKeysInCondition.c)
 */

__int64 __fastcall IsAQSFilter(__int64 a1)
{
  unsigned int v1; // r14d
  struct IPropertyKeyStore *v2; // rdx
  unsigned int i; // esi
  __int64 v4; // rax
  int v6; // [rsp+20h] [rbp-40h] BYREF
  __int64 v7; // [rsp+28h] [rbp-38h] BYREF
  struct ICondition *v8; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v9[2]; // [rsp+38h] [rbp-28h] BYREF
  int v10; // [rsp+48h] [rbp-18h]

  v1 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, struct ICondition **))(*(_QWORD *)a1 + 88LL))(a1, &v8) >= 0 )
  {
    if ( (int)GetKeysInCondition(v8, v2, &v7) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v6) >= 0 )
      {
        for ( i = 0; (int)i < v6; ++i )
        {
          if ( v1 )
            break;
          if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v7 + 32LL))(v7, i, v9) >= 0 )
          {
            if ( v10 != 12 )
              goto LABEL_12;
            v4 = v9[0] - PKEY_Generic_String;
            if ( v9[0] == (_QWORD)PKEY_Generic_String )
              v4 = v9[1] - *((_QWORD *)&PKEY_Generic_String + 1);
            if ( v4 )
LABEL_12:
              v1 = 1;
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    ((void (__fastcall *)(struct ICondition *))v8->lpVtbl->Release)(v8);
  }
  return v1;
}
