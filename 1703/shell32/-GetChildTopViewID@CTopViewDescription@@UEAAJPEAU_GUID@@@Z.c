/*
 * XREFs of ?GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z @ 0x1801DDDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x180042DD4 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C49B8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_IsOtherTopViewStackedDifferently@CTopViewDescription@@AEAAHAEBU_GUID@@@Z @ 0x1801DF850 (-_IsOtherTopViewStackedDifferently@CTopViewDescription@@AEAAHAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CTopViewDescription::GetChildTopViewID(CTopViewDescription *this, struct _GUID *Buf1)
{
  __int64 v4; // rax
  unsigned int i; // esi
  __int64 v7; // rax
  void *v8; // [rsp+30h] [rbp-50h] BYREF
  __int64 v9; // [rsp+38h] [rbp-48h] BYREF
  _DWORD v10[4]; // [rsp+40h] [rbp-40h] BYREF
  struct _GUID v11; // [rsp+50h] [rbp-30h] BYREF
  struct _GUID v12; // [rsp+60h] [rbp-20h] BYREF

  *Buf1 = *(struct _GUID *)((char *)this + 88);
  v4 = *(_QWORD *)&Buf1->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&Buf1->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v4 = *(_QWORD *)Buf1->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v4 && !(unsigned int)operator==((__int64)this + 1224, (__int64)&PKEY_Null) )
  {
    v11 = *(struct _GUID *)((char *)this + 40);
    if ( (int)_GetOrCreateFolderTypeDescription(&v11, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v8) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, struct _GUID *))(*(_QWORD *)v8 + 160LL))(v8, &v12) >= 0
        && (unsigned int)CTopViewDescription::_IsOtherTopViewStackedDifferently(this, &v12) )
      {
        *Buf1 = v12;
      }
      else
      {
        v10[0] = 0;
        (*(void (__fastcall **)(void *, _DWORD *))(*(_QWORD *)v8 + 128LL))(v8, v10);
        for ( i = 0; ; ++i )
        {
          v7 = *(_QWORD *)&Buf1->Data1 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&Buf1->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v7 = *(_QWORD *)Buf1->Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( v7 || i >= v10[0] )
            break;
          if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 136LL))(
                 v8,
                 i,
                 &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
                 &v9) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v9 + 88LL))(v9, &v11) >= 0
              && (unsigned int)CTopViewDescription::_IsOtherTopViewStackedDifferently(this, &v11) )
            {
              *Buf1 = v11;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return memcmp_0(Buf1, &GUID_NULL, 0x10uLL) == 0 ? 0x80004005 : 0;
}
