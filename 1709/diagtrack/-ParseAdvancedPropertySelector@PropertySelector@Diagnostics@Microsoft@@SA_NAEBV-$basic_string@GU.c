/*
 * XREFs of ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV123@@Z @ 0x1800F67F4
 * Callers:
 *     ?ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJPEBG@Z @ 0x1800F69A8 (-ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180057300 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     _lambda_f96f8119ab0d8aecc4918300237aeb6f_::operator() @ 0x1800F53E4 (_lambda_f96f8119ab0d8aecc4918300237aeb6f_--operator().c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector(_QWORD *a1, __int64 a2)
{
  char v3; // cl
  __int16 v4; // r14
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rdi
  _QWORD *v7; // rax
  __int16 v8; // si
  __int64 v9; // rdx
  _QWORD *v10; // rax
  __int64 v11; // r9
  unsigned __int64 v12; // r8
  unsigned __int64 v14; // r8
  char v15; // [rsp+20h] [rbp-50h] BYREF
  char v16; // [rsp+21h] [rbp-4Fh] BYREF
  _QWORD v17[4]; // [rsp+28h] [rbp-48h] BYREF
  wchar_t v18[16]; // [rsp+48h] [rbp-28h] BYREF

  v17[3] = -2LL;
  v3 = 0;
  v15 = 0;
  v16 = 0;
  v4 = 0;
  v5 = 0LL;
  v17[0] = &v16;
  v17[1] = &v15;
  v17[2] = a2;
  v6 = 0LL;
  if ( a1[2] )
  {
    do
    {
      v7 = a1;
      if ( a1[3] >= 8uLL )
        v7 = (_QWORD *)*a1;
      v8 = *((_WORD *)v7 + v6);
      if ( (unsigned __int16)(v8 - 46) <= 0x2Fu && (v9 = 0xA00000000001LL, _bittest64(&v9, (unsigned __int16)(v8 - 46))) )
      {
        if ( v5 < v6 )
        {
          v10 = std::wstring::c_str(a1);
          std::wstring::wstring((__int64)v18, (char *)v10 + 2 * v11, v12);
          if ( !lambda_f96f8119ab0d8aecc4918300237aeb6f_::operator()((__int64)v17, v18) )
            goto LABEL_20;
          std::wstring::_Tidy_deallocate((__int64)v18);
          v3 = v15;
        }
        if ( v8 == 91 )
        {
          if ( v3 || !v4 || v4 == 46 )
            return 0;
          v3 = 1;
        }
        else if ( v8 == 93 )
        {
          v3 = 0;
        }
        v15 = v3;
        v5 = v6 + 1;
      }
      else if ( v4 == 93 )
      {
        return 0;
      }
      v4 = v8;
      ++v6;
    }
    while ( v6 < a1[2] );
    if ( v3 || v8 == 46 )
      return 0;
  }
  v14 = a1[2];
  if ( v5 < v14 )
  {
    if ( a1[3] >= 8uLL )
      a1 = (_QWORD *)*a1;
    std::wstring::wstring((__int64)v18, (char *)a1 + 2 * v5, v14 - v5);
    if ( lambda_f96f8119ab0d8aecc4918300237aeb6f_::operator()((__int64)v17, v18) )
    {
      std::wstring::_Tidy_deallocate((__int64)v18);
      return 1;
    }
LABEL_20:
    std::wstring::_Tidy_deallocate((__int64)v18);
    return 0;
  }
  return 1;
}
