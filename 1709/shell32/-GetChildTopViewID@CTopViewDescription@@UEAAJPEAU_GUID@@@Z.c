/*
 * XREFs of ?GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z @ 0x180195010
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18007FAA0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18009FE5C (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_IsOtherTopViewStackedDifferently@CTopViewDescription@@AEAAHAEBU_GUID@@@Z @ 0x1801E0DB0 (-_IsOtherTopViewStackedDifferently@CTopViewDescription@@AEAAHAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CTopViewDescription::GetChildTopViewID(CTopViewDescription *this, struct _GUID *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned int i; // r14d
  __int64 v8; // rax
  void *v9; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+38h] [rbp-48h] BYREF
  _DWORD v11[4]; // [rsp+40h] [rbp-40h] BYREF
  struct _GUID v12; // [rsp+50h] [rbp-30h] BYREF
  struct _GUID v13; // [rsp+60h] [rbp-20h] BYREF

  *a2 = *(struct _GUID *)((char *)this + 88);
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v4 && !(unsigned int)operator==((__int64)this + 1224, (__int64)&PKEY_Null) )
  {
    v12 = *(struct _GUID *)((char *)this + 40);
    if ( (int)_GetOrCreateFolderTypeDescription(&v12, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v9) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, struct _GUID *))(*(_QWORD *)v9 + 160LL))(v9, &v13) >= 0
        && (unsigned int)CTopViewDescription::_IsOtherTopViewStackedDifferently(this, &v13) )
      {
        *a2 = v13;
      }
      else
      {
        v11[0] = 0;
        (*(void (__fastcall **)(void *, _DWORD *))(*(_QWORD *)v9 + 128LL))(v9, v11);
        for ( i = 0; ; ++i )
        {
          v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( v8 || i >= v11[0] )
            break;
          if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 136LL))(
                 v9,
                 i,
                 &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
                 &v10) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v10 + 88LL))(v10, &v12) >= 0
              && (unsigned int)CTopViewDescription::_IsOtherTopViewStackedDifferently(this, &v12) )
            {
              *a2 = v12;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  return v5 == 0 ? 0x80004005 : 0;
}
