/*
 * XREFs of ?GetInnerTextImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004EB20
 * Callers:
 *     ?GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004E780 (-GetInnerText@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18003B9BC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::GetInnerTextImpl(_QWORD *a1, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // rsi
  unsigned __int64 v4; // rdx
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rcx
  unsigned __int16 *v7; // rax
  wil *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  void *v14; // rdi
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rax
  unsigned __int16 *v18; // rcx
  unsigned __int16 *v19; // rcx
  __int64 result; // rax
  unsigned __int16 *v21; // rax
  unsigned __int16 *v22; // rax
  int v23; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *Src; // [rsp+60h] [rbp+18h] BYREF

  v2 = a2;
  try
  {
    v4 = *((_QWORD *)a2 + 3);
    if ( v4 >= 8 )
      v5 = *(unsigned __int16 **)v2;
    else
      v5 = v2;
    if ( word_180111618 >= v5
      && (v4 >= 8 ? (v6 = *(unsigned __int16 **)v2) : (v6 = v2), &v6[*((_QWORD *)v2 + 2)] > word_180111618) )
    {
      if ( v4 < 8 )
        v21 = v2;
      else
        v21 = *(unsigned __int16 **)v2;
      std::wstring::assign(v2, v2, word_180111618 - v21, 0LL);
    }
    else
    {
      *((_QWORD *)v2 + 2) = 0LL;
      if ( v4 >= 8 )
        v7 = *(unsigned __int16 **)v2;
      else
        v7 = v2;
      *v7 = 0;
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 160LL))(*a1) )
    {
      result = 0LL;
    }
    else
    {
      do
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a1 + 48LL))(*a1, a1 + 2);
        v10 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x223,
            (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v9);
          return v10;
        }
        v11 = *((_DWORD *)a1 + 4);
        if ( v11 == 15 )
        {
          *((_BYTE *)a1 + 57) = 1;
          return 0LL;
        }
      }
      while ( v11 != 3 && v11 != 13 );
      v12 = (*(__int64 (__fastcall **)(_QWORD, void **, _QWORD))(*(_QWORD *)*a1 + 128LL))(*a1, &Src, 0LL);
      v13 = v12;
      if ( v12 >= 0 )
      {
        v14 = Src;
        if ( *(_WORD *)Src )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( *((_WORD *)Src + v15) );
        }
        else
        {
          v15 = 0LL;
        }
        v16 = *((_QWORD *)v2 + 3);
        if ( v16 >= 8 )
          v17 = *(_QWORD *)v2;
        else
          v17 = (unsigned __int64)v2;
        if ( (unsigned __int64)Src >= v17
          && (v16 >= 8 ? (v18 = *(unsigned __int16 **)v2) : (v18 = v2), v8 = (wil *)&v18[*((_QWORD *)v2 + 2)], v8 > Src) )
        {
          if ( v16 < 8 )
            v22 = v2;
          else
            v22 = *(unsigned __int16 **)v2;
          std::wstring::assign(v2, v2, ((_BYTE *)Src - (_BYTE *)v22) >> 1, v15);
        }
        else
        {
          if ( v15 > 0x7FFFFFFFFFFFFFFELL )
            JsonThrowLengthError("string too long");
          if ( v16 >= v15 )
          {
            if ( v15 )
            {
LABEL_28:
              if ( *((_QWORD *)v2 + 3) < 8uLL )
                v19 = v2;
              else
                v19 = *(unsigned __int16 **)v2;
              memcpy_0(v19, v14, 2 * v15);
              *((_QWORD *)v2 + 2) = v15;
              if ( *((_QWORD *)v2 + 3) >= 8uLL )
                v2 = *(unsigned __int16 **)v2;
              v2[v15] = 0;
            }
            else
            {
              *((_QWORD *)v2 + 2) = 0LL;
              if ( v16 >= 8 )
                v2 = *(unsigned __int16 **)v2;
              *v2 = 0;
            }
          }
          else
          {
            std::wstring::_Copy(v2);
            if ( v15 )
              goto LABEL_28;
          }
        }
        return 0LL;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x232,
        (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
        (const char *)(unsigned int)v12);
      result = v13;
    }
  }
  catch ( ... )
  {
    LODWORD(Src) = wil::ResultFromCaughtException(v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x238,
      (unsigned int)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
      (const char *)(unsigned int)Src,
      v23);
    return (unsigned int)Src;
  }
  return result;
}
