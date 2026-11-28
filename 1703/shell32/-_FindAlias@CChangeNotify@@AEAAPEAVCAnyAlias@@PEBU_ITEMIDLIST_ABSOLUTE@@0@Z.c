/*
 * XREFs of ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18005F728
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18005DF30 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x18005F104 (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180056730 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x1800ADBC8 (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800ADC0C (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

struct CAnyAlias *__fastcall CChangeNotify::_FindAlias(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  _QWORD *v3; // r13
  _QWORD *v5; // rbx
  const struct _ITEMIDLIST_ABSOLUTE *v6; // r14
  int v7; // eax
  __int64 v8; // rsi
  int v9; // edi
  __int64 v10; // rdi
  int v11; // edx
  size_t v12; // r11
  int v13; // eax
  int v14; // eax
  unsigned int v16; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-2Ch] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v18; // [rsp+38h] [rbp-28h]
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF

  v18 = a3;
  v3 = (_QWORD *)((char *)this + 80);
  v5 = 0LL;
  while ( 1 )
  {
    if ( v5 )
    {
      v5 = (_QWORD *)*v5;
      goto LABEL_4;
    }
    if ( !v3 )
      return 0LL;
    v5 = (_QWORD *)*v3;
LABEL_4:
    if ( !v5 )
      return 0LL;
    v6 = (const struct _ITEMIDLIST_ABSOLUTE *)v5[2];
    v20 = 0LL;
    v7 = STORAGE_SHGetDesktopFolderWorker(&v20);
    v8 = v20;
    v9 = v7;
    if ( v7 >= 0 )
    {
      v10 = 0x10000000LL;
      if ( a2 == v6
        || (ILGetSizeAndDepth(a2, &v17), v11 = ILGetSizeAndDepth(v6, &v16), v17 == v16)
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
               &v19) < 0 )
          v10 = 0LL;
        else
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        v13 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v8 + 56LL))(
                v8,
                v10,
                a2,
                v6);
        v8 = v20;
        v9 = v13;
      }
    }
    if ( v8 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v14 = v9 == 0;
    if ( !v9 )
      v14 = ILIsHiddenEqual(a2, v6, 4294967294LL);
    if ( v14 && (unsigned int)ILIsEqualIncludingHiddenEx(v18, v5[12], 4294967294LL) )
      return (struct CAnyAlias *)(v5 + 1);
  }
}
