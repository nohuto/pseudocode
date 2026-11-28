/*
 * XREFs of ?GetAttributeFromCurrentElementImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x180052310
 * Callers:
 *     ?GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x18004E910 (-GetAttributeFromCurrentElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?copy@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x18002F364 (-copy@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18003B9BC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18004E160 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004E200 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800B6D90 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::GetAttributeFromCurrentElementImpl(
        __int64 **a1,
        unsigned __int64 *a2,
        wchar_t *a3,
        void **a4)
{
  void **v4; // rbx
  __int64 **v6; // r15
  unsigned __int64 v7; // r9
  void **v8; // rax
  _QWORD *v9; // rcx
  char *v10; // rax
  _WORD *v11; // rax
  int v12; // eax
  wil *v13; // rcx
  unsigned int v14; // edi
  __int64 result; // rax
  unsigned __int64 v16; // r14
  int v17; // eax
  unsigned int v18; // edi
  unsigned __int64 v19; // rdi
  __int64 v20; // rsi
  const void *v21; // rdx
  wchar_t **v22; // rcx
  wchar_t **v23; // rax
  int v24; // eax
  unsigned int v25; // edi
  const void *v26; // rsi
  unsigned __int64 v27; // rdi
  wchar_t **v28; // rax
  wchar_t *v29; // r8
  unsigned __int64 v30; // rdx
  __int64 v31; // rcx
  wchar_t **v32; // rax
  wchar_t **v33; // rax
  unsigned __int64 v34; // r15
  wchar_t **v35; // rax
  wchar_t **v36; // rax
  wchar_t **v37; // rax
  wchar_t *v38; // rax
  wchar_t **v39; // rcx
  bool v40; // zf
  __int64 v41; // rax
  int v42; // eax
  unsigned int v43; // edi
  wchar_t *v44; // rdi
  unsigned __int64 v45; // rdx
  unsigned __int64 v46; // rax
  void **v47; // rcx
  char *v48; // rax
  void *v49; // rcx
  unsigned int v50; // edi
  int v51; // [rsp+20h] [rbp-98h]
  unsigned int v52; // [rsp+20h] [rbp-98h] BYREF
  wchar_t *String2; // [rsp+28h] [rbp-90h] BYREF
  __int64 **v54; // [rsp+30h] [rbp-88h]
  void *Src[2]; // [rsp+38h] [rbp-80h] BYREF
  char v56[8]; // [rsp+48h] [rbp-70h] BYREF
  wchar_t *String1[2]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v58; // [rsp+60h] [rbp-58h]
  unsigned __int64 v59; // [rsp+68h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  Src[1] = (void *)-2LL;
  v4 = a4;
  String2 = a3;
  v6 = a1;
  v54 = a1;
  try
  {
    v7 = (unsigned __int64)a4[3];
    if ( v7 < 8 )
      v8 = v4;
    else
      v8 = (void **)*v4;
    if ( &word_180111618 < v8
      || (v7 < 8 ? (v9 = v4) : (v9 = *v4), (_QWORD *)((char *)v9 + 2 * (_QWORD)v4[2]) <= &word_180111618) )
    {
      v4[2] = 0LL;
      if ( v7 < 8 )
        v11 = v4;
      else
        v11 = *v4;
      *v11 = 0;
    }
    else
    {
      if ( v7 < 8 )
        v10 = (char *)v4;
      else
        v10 = (char *)*v4;
      std::wstring::assign(v4, v4, ((char *)&word_180111618 - v10) >> 1, 0LL);
    }
    v12 = (*(__int64 (__fastcall **)(__int64 *))(**v6 + 64))(*v6);
    v14 = v12;
    if ( v12 )
    {
      if ( v12 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x281,
          (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v12);
      return v14;
    }
    v16 = -1LL;
    while ( 1 )
    {
      v59 = 7LL;
      v58 = 0LL;
      LOWORD(String1[0]) = 0;
      v17 = (*(__int64 (__fastcall **)(__int64 *, char *, unsigned int *))(**v6 + 120))(*v6, v56, &v52);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x28A,
          (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v17);
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        return v18;
      }
      if ( v52 )
      {
        v19 = -1LL;
        if ( a2[2] != -1LL )
          v19 = a2[2];
        if ( -1 - v58 <= v19 )
          std::wstring::_Xlen(String1);
        if ( v19 )
        {
          v20 = v58 + v19;
          if ( std::wstring::_Grow(String1, v58 + v19, 0) )
          {
            if ( a2[3] < 8 )
              v21 = a2;
            else
              v21 = (const void *)*a2;
            v22 = String1;
            if ( v59 >= 8 )
              v22 = (wchar_t **)String1[0];
            std::char_traits<unsigned short>::copy((char *)v22 + 2 * v58, v21, v19);
            v58 = v20;
            v23 = String1;
            if ( v59 >= 8 )
              v23 = (wchar_t **)String1[0];
            *((_WORD *)v23 + v20) = 0;
          }
        }
      }
      v24 = (*(__int64 (__fastcall **)(__int64 *, void **, _QWORD))(**v6 + 112))(*v6, Src, 0LL);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x293,
          (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v24);
        std::wstring::_Tidy((void **)String1, 1, 0LL);
        return v25;
      }
      v26 = Src[0];
      if ( *(_WORD *)Src[0] )
      {
        v27 = -1LL;
        do
          ++v27;
        while ( *((_WORD *)Src[0] + v27) );
      }
      else
      {
        v27 = 0LL;
      }
      v28 = String1;
      v29 = String1[0];
      v30 = v59;
      if ( v59 >= 8 )
        v28 = (wchar_t **)String1[0];
      v31 = v58;
      if ( Src[0] < v28 )
        goto LABEL_55;
      v32 = String1;
      if ( v59 >= 8 )
        v32 = (wchar_t **)String1[0];
      if ( (char *)v32 + 2 * v58 <= Src[0] )
      {
LABEL_55:
        if ( -1 - v58 <= v27 )
          std::wstring::_Xlen(String1);
        if ( v27 )
        {
          v34 = v58 + v27;
          if ( v58 + v27 > 0x7FFFFFFFFFFFFFFELL )
            std::wstring::_Xlen(String1);
          if ( v59 >= v34 )
          {
            if ( v34 )
              goto LABEL_67;
            v58 = 0LL;
            v35 = String1;
            if ( v59 >= 8 )
              v35 = (wchar_t **)String1[0];
            *(_WORD *)v35 = 0;
LABEL_72:
            v29 = String1[0];
            v30 = v59;
          }
          else
          {
            std::wstring::_Copy(String1);
            v30 = v59;
            v31 = v58;
            v29 = String1[0];
            if ( v34 )
            {
LABEL_67:
              v36 = String1;
              if ( v30 >= 8 )
                v36 = (wchar_t **)v29;
              memcpy_0((char *)v36 + 2 * v31, v26, 2 * v27);
              v58 = v34;
              v37 = String1;
              if ( v59 >= 8 )
                v37 = (wchar_t **)String1[0];
              *((_WORD *)v37 + v34) = 0;
              goto LABEL_72;
            }
          }
          v6 = v54;
        }
      }
      else
      {
        v33 = String1;
        if ( v59 >= 8 )
          v33 = (wchar_t **)String1[0];
        std::wstring::append(String1, String1, ((char *)Src[0] - (char *)v33) >> 1, v27);
        v30 = v59;
        v29 = String1[0];
      }
      v38 = String2;
      if ( *((_QWORD *)String2 + 3) >= 8uLL )
        v38 = *(wchar_t **)String2;
      v39 = String1;
      if ( v30 >= 8 )
        v39 = (wchar_t **)v29;
      v40 = _wcsicmp((const wchar_t *)v39, v38) == 0;
      v41 = **v6;
      if ( v40 )
      {
        v42 = (*(__int64 (__fastcall **)(__int64 *, wchar_t **, _QWORD))(v41 + 128))(*v6, &String2, 0LL);
        v43 = v42;
        if ( v42 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x29A,
            (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v42);
          std::wstring::_Tidy((void **)String1, 1, 0LL);
          return v43;
        }
        v44 = String2;
        if ( *String2 )
        {
          do
            ++v16;
          while ( String2[v16] );
        }
        else
        {
          v16 = 0LL;
        }
        v45 = (unsigned __int64)v4[3];
        if ( v45 < 8 )
          v46 = (unsigned __int64)v4;
        else
          v46 = (unsigned __int64)*v4;
        if ( (unsigned __int64)String2 >= v46 )
        {
          v47 = v45 < 8 ? v4 : (void **)*v4;
          v13 = (wil *)((char *)v47 + 2 * (_QWORD)v4[2]);
          if ( v13 > (wil *)String2 )
          {
            if ( v45 < 8 )
              v48 = (char *)v4;
            else
              v48 = (char *)*v4;
            std::wstring::assign(v4, v4, ((char *)String2 - v48) >> 1, v16);
            goto LABEL_111;
          }
        }
        if ( v16 > 0x7FFFFFFFFFFFFFFELL )
          std::wstring::_Xlen(v4);
        if ( v45 >= v16 )
        {
          if ( v16 )
            goto LABEL_105;
          v4[2] = 0LL;
          if ( v45 >= 8 )
            v4 = (void **)*v4;
          *(_WORD *)v4 = 0;
        }
        else
        {
          std::wstring::_Copy(v4);
          if ( !v16 )
            goto LABEL_111;
LABEL_105:
          if ( (unsigned __int64)v4[3] < 8 )
            v49 = v4;
          else
            v49 = *v4;
          memcpy_0(v49, v44, 2 * v16);
          v4[2] = (void *)v16;
          if ( (unsigned __int64)v4[3] >= 8 )
            v4 = (void **)*v4;
          *((_WORD *)v4 + v16) = 0;
        }
LABEL_111:
        if ( v59 >= 8 )
          operator delete(String1[0]);
        return 0LL;
      }
      v50 = (*(__int64 (__fastcall **)(__int64 *))(v41 + 72))(*v6);
      if ( v59 >= 8 )
        operator delete(String1[0]);
      if ( v50 )
        return v50;
    }
  }
  catch ( ... )
  {
    v52 = wil::ResultFromCaughtException(v13);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A6,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
      (const char *)v52,
      v51);
    return v52;
  }
  return result;
}
