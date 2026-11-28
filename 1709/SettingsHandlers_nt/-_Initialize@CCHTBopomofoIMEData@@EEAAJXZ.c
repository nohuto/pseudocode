/*
 * XREFs of ?_Initialize@CCHTBopomofoIMEData@@EEAAJXZ @ 0x1801347E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateIMESettingsInstance@CCHTBopomofoIMEData@@AEAAJXZ @ 0x1801327CC (-_CreateIMESettingsInstance@CCHTBopomofoIMEData@@AEAAJXZ.c)
 */

__int64 __fastcall CCHTBopomofoIMEData::_Initialize(CCHTBopomofoIMEData *this)
{
  int IMESettingsInstance; // edi
  __int64 v3; // rdx
  __int64 v5; // rcx
  unsigned int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 3) )
  {
    IMESettingsInstance = CCHTBopomofoIMEData::_CreateIMESettingsInstance(this);
    if ( IMESettingsInstance < 0 )
    {
      v3 = 5327LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
        (const char *)(unsigned int)IMESettingsInstance);
      return (unsigned int)IMESettingsInstance;
    }
  }
  v5 = *((_QWORD *)this + 3);
  if ( v5 )
  {
    IMESettingsInstance = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v5 + 24LL))(
                            v5,
                            281LL,
                            (char *)this + 32);
    if ( IMESettingsInstance < 0 )
    {
      v3 = 5333LL;
      goto LABEL_4;
    }
    IMESettingsInstance = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 3) + 24LL))(
                            *((_QWORD *)this + 3),
                            307LL,
                            (char *)this + 40);
    if ( IMESettingsInstance < 0 )
    {
      v3 = 5334LL;
      goto LABEL_4;
    }
    IMESettingsInstance = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 3) + 24LL))(
                            *((_QWORD *)this + 3),
                            280LL,
                            (char *)this + 36);
    if ( IMESettingsInstance < 0 )
    {
      v3 = 5335LL;
      goto LABEL_4;
    }
    IMESettingsInstance = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**((_QWORD **)this + 3) + 24LL))(
                            *((_QWORD *)this + 3),
                            331LL,
                            &v8);
    if ( IMESettingsInstance < 0 )
    {
      v3 = 5336LL;
      goto LABEL_4;
    }
    if ( v8 >= 0x100022 )
    {
      v6 = v8 - 1048606;
    }
    else
    {
      if ( v8 == 131092 )
      {
        *((_DWORD *)this + 11) = 7;
        return 0LL;
      }
      v6 = v8 - 131088;
    }
    *((_DWORD *)this + 11) = v6;
  }
  return 0LL;
}
