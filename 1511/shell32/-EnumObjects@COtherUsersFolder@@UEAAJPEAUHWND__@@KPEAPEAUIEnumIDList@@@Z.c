/*
 * XREFs of ?EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802D5C60
 * Callers:
 *     ?GetScopeAndSubQueries@COtherUsersFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x1802D6630 (-GetScopeAndSubQueries@COtherUsersFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIS.c)
 * Callees:
 *     ?ForceHomeGroupAvailable@@YA_NXZ @ 0x180092DCC (-ForceHomeGroupAvailable@@YA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsImmersivePicker@@YAHPEAUIUnknown@@@Z @ 0x180150608 (-IsImmersivePicker@@YAHPEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z @ 0x180563A38 (-GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z.c)
 */

__int64 __fastcall COtherUsersFolder::EnumObjects(COtherUsersFolder *this, HWND a2, int a3, struct IEnumIDList **a4)
{
  unsigned int v8; // esi
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  char v12; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = 1;
  if ( ForceHomeGroupAvailable() || (int)GetCurrentHomeGroupBarrierLayout((enum tagLAYOUTTYPE *)&v12) < 0 )
  {
    if ( IsImmersivePicker(*((IUnknown **)this + 12)) )
      a3 |= 0x1000u;
    v9 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      v9[4] = 0LL;
      *((_DWORD *)v9 + 2) = 1;
      v9[2] = a2;
      *((_DWORD *)v9 + 6) = a3;
      *v9 = &COtherUserEnumerator::`vftable';
      v9[5] = (char *)this - 24;
      v9[6] = 0LL;
      v9[7] = 0LL;
      _InterlockedAdd((volatile signed __int32 *)this + 26, 1u);
    }
    else
    {
      v10 = 0LL;
    }
    if ( v10 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct IEnumIDList **))*v10)(
             v10,
             &GUID_000214f2_0000_0000_c000_000000000046,
             a4);
      (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v8;
}
