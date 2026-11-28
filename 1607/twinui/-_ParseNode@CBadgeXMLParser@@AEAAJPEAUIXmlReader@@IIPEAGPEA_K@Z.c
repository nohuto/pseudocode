/*
 * XREFs of ?_ParseNode@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z @ 0x1801A89D0
 * Callers:
 *     ?_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z @ 0x1802700E8 (-_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z.c)
 *     ?_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1803EF360 (-_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBadgeXMLParser::_ParseNode(CBadgeXMLParser *this, struct IXmlReader *a2, int a3, unsigned int a4)
{
  int v5; // edi
  int v8; // ebx
  int v9; // eax
  __int64 v11; // rdi
  bool v12; // zf
  int v13; // [rsp+20h] [rbp-59h]
  bool v14; // [rsp+40h] [rbp-39h]
  int cchCount1; // [rsp+48h] [rbp-31h] BYREF
  int v17; // [rsp+4Ch] [rbp-2Dh] BYREF
  int v18; // [rsp+50h] [rbp-29h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-21h] BYREF
  __int64 v20; // [rsp+60h] [rbp-19h] BYREF
  int v21; // [rsp+68h] [rbp-11h]
  __int64 v22; // [rsp+6Ch] [rbp-Dh]

  v21 = 0;
  v22 = 0LL;
  v5 = a3;
  v8 = 0;
  do
  {
    if ( ((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->IsEOF)(a2) )
      break;
    v9 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v18);
    v8 = v9;
    if ( v9 == 1 )
      goto LABEL_6;
    lpString1 = 0LL;
    cchCount1 = 0;
    v20 = 0LL;
    v17 = 0;
    if ( v9 < 0 )
      break;
    v14 = ((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->IsEmptyElement)(a2) != 0;
    v8 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, int *))a2->lpVtbl->GetLocalName)(
           a2,
           &lpString1,
           &cchCount1);
    if ( v8 < 0 )
      break;
    v8 = ((__int64 (__fastcall *)(struct IXmlReader *, __int64 *, int *))a2->lpVtbl->GetValue)(a2, &v20, &v17);
    if ( v8 < 0 )
      break;
    if ( v18 == 1 )
    {
      v11 = (unsigned int)(v5 + 1);
      while ( (unsigned int)v11 < 3 && *((_DWORD *)&CBadgeXMLParser::s_rgTags + 6 * v11 + 2) > a4 )
      {
        if ( *((_DWORD *)&CBadgeXMLParser::s_rgTags + 6 * v11 + 2) == a4 + 1 )
        {
          if ( CompareStringOrdinal(lpString1, cchCount1, *((LPCWCH *)&CBadgeXMLParser::s_rgTags + 3 * v11), -1, 0) == 2 )
          {
            if ( (unsigned int)++*(&v21 + v11) > *((_DWORD *)&CBadgeXMLParser::s_rgTags + 6 * v11 + 3) )
              return (unsigned int)-2147467259;
            LOBYTE(v13) = v14;
            v8 = (*((__int64 (__fastcall **)(CBadgeXMLParser *, struct IXmlReader *, _QWORD, _QWORD, int, _QWORD, _QWORD))&CBadgeXMLParser::s_rgTags
                  + 3 * v11
                  + 2))(
                   this,
                   a2,
                   (unsigned int)v11,
                   a4 + 1,
                   v13,
                   0LL,
                   0LL);
            v5 = a3;
            goto LABEL_24;
          }
          v11 = (unsigned int)(v11 + 1);
        }
        else
        {
          v11 = (unsigned int)(v11 + 1);
        }
      }
      v5 = a3;
      if ( !*((_BYTE *)this + 40) )
        continue;
      v12 = *((_BYTE *)this + 41) == 0;
      goto LABEL_22;
    }
    if ( v18 != 13 )
    {
      if ( v18 == 3 )
      {
        if ( a4 )
        {
          v12 = *((_BYTE *)this + 40) == 0;
LABEL_22:
          if ( !v12 )
            v8 = -2147467259;
        }
      }
      else if ( a4 && v18 == 15 )
      {
        break;
      }
    }
LABEL_24:
    ;
  }
  while ( v8 >= 0 );
  if ( v8 != 1 )
    goto LABEL_7;
LABEL_6:
  v8 = 0;
LABEL_7:
  if ( v8 >= 0 && !a4 && !*((_BYTE *)this + 41) )
    return (unsigned int)-2147467259;
  return (unsigned int)v8;
}
