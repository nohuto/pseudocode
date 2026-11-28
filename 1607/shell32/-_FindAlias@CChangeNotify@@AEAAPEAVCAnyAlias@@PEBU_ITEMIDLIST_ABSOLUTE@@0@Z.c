/*
 * XREFs of ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800EAA88
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x1800E9300 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x1800EA914 (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18007321C (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800732D4 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 **__fastcall CChangeNotify::_FindAlias(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  __int64 ***v3; // r13
  __int64 **v5; // rbx
  const struct _ITEMIDLIST_ABSOLUTE *v6; // r14
  int v7; // eax
  __int64 v8; // rsi
  int v9; // edi
  __int64 v10; // rdi
  int v11; // edx
  size_t v12; // r11
  int v13; // eax
  unsigned int v15; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v16; // [rsp+34h] [rbp-2Ch] BYREF
  const struct _ITEMIDLIST_RELATIVE *v17; // [rsp+38h] [rbp-28h]
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF

  v17 = a3;
  v3 = (__int64 ***)((char *)this + 80);
  v5 = 0LL;
  while ( 1 )
  {
    if ( v5 )
    {
      v5 = (__int64 **)*v5;
      goto LABEL_4;
    }
    if ( !v3 )
      return 0LL;
    v5 = *v3;
LABEL_4:
    if ( !v5 )
      return 0LL;
    v6 = (const struct _ITEMIDLIST_ABSOLUTE *)v5[2];
    v19 = 0LL;
    v7 = STORAGE_SHGetDesktopFolderWorker(&v19);
    v8 = v19;
    v9 = v7;
    if ( v7 >= 0 )
    {
      v10 = 0x10000000LL;
      if ( a2 == v6
        || (ILGetSizeAndDepth(a2, &v16), v11 = ILGetSizeAndDepth(v6, &v15), v16 == v15)
        && (_DWORD)v12 == v11
        && !memcmp_0(a2, v6, v12) )
      {
        v9 = 0;
      }
      else
      {
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
               v8,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               &v18) < 0 )
          v10 = 0LL;
        else
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        v13 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v8 + 56LL))(
                v8,
                v10,
                a2,
                v6);
        v8 = v19;
        v9 = v13;
      }
    }
    if ( v8 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( !v9
      && ILIsHiddenEqual((__int64)a2, (__int64)v6, -2)
      && (unsigned int)ILIsEqualIncludingHiddenEx(v17, (const struct _ITEMIDLIST_RELATIVE *)v5[12], 0xFFFFFFFE) )
    {
      return v5 + 1;
    }
  }
}
