/*
 * XREFs of ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1803F0588
 * Callers:
 *     ?_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadgeAttributeParser@@@Z @ 0x1803EF2CC (-_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadge.c)
 * Callees:
 *     ?CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z @ 0x18018CAEC (-CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_ParseAttribute_Color@CAttributeParserBase@@IEAAJI@Z @ 0x1803F075C (-_ParseAttribute_Color@CAttributeParserBase@@IEAAJI@Z.c)
 *     ?_ParseAttribute_String@CAttributeParserBase@@IEAAJI@Z @ 0x1803F07F8 (-_ParseAttribute_String@CAttributeParserBase@@IEAAJI@Z.c)
 *     ?_ParseAttribute_StringChoices@CAttributeParserBase@@IEAAJI@Z @ 0x1803F089C (-_ParseAttribute_StringChoices@CAttributeParserBase@@IEAAJI@Z.c)
 *     ?_ParseAttribute_UnsignedFloat@CAttributeParserBase@@IEAAJI@Z @ 0x1803F09B0 (-_ParseAttribute_UnsignedFloat@CAttributeParserBase@@IEAAJI@Z.c)
 *     ?_ParseAttribute_UnsignedInteger@CAttributeParserBase@@IEAAJI@Z @ 0x1803F0A10 (-_ParseAttribute_UnsignedInteger@CAttributeParserBase@@IEAAJI@Z.c)
 */

__int64 __fastcall CAttributeParserBase::ParseAttributes(struct ATTRIBUTEVALUE **this, WCHAR *a2, char a3)
{
  int v4; // ebx
  int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  struct ATTRIBUTEVALUE *v9; // rcx
  unsigned int v10; // ebp
  struct ATTRIBUTEVALUE *v11; // rax
  struct ATTRIBUTEVALUE *v12; // rdx
  __int64 (__fastcall *v13)(struct ATTRIBUTEVALUE **); // rax
  int v14; // eax
  __int64 v15; // r9
  LPCWCH lpString1; // [rsp+68h] [rbp+10h] BYREF
  int cchCount1; // [rsp+70h] [rbp+18h] BYREF

  LOBYTE(cchCount1) = a3;
  lpString1 = a2;
  v4 = 0;
  if ( !this[6] )
    v4 = CAttributeParserBase::CopyAttributeArray((CAttributeParserBase *)this, (struct ATTRIBUTEVALUE *)a2, this + 6);
  v5 = 0;
  if ( v4 >= 0 )
  {
    v6 = (__int64)this[2];
    v7 = 0LL;
    if ( *(_DWORD *)v6 != -1 )
    {
      v8 = 0LL;
      do
      {
        if ( *(_BYTE *)(v6 + v8 + 16) )
          ++v5;
        v7 = (unsigned int)(v7 + 1);
        v8 = 24 * v7;
      }
      while ( *(_DWORD *)(v6 + 24 * v7) != -1 );
    }
    do
    {
      v9 = this[1];
      lpString1 = 0LL;
      cchCount1 = 0;
      v4 = (*(__int64 (__fastcall **)(struct ATTRIBUTEVALUE *, __int64, __int64))(*(_QWORD *)v9 + 72LL))(v9, v6, v7);
      if ( v4 )
        break;
      v4 = (*(__int64 (__fastcall **)(struct ATTRIBUTEVALUE *, LPCWCH *, int *))(*(_QWORD *)this[1] + 112LL))(
             this[1],
             &lpString1,
             &cchCount1);
      v10 = 0;
      if ( v4 >= 0 )
      {
        while ( 1 )
        {
          v11 = this[2];
          if ( *((_DWORD *)v11 + 6 * v10) == -1 )
            break;
          if ( CompareStringOrdinal(
                 lpString1,
                 cchCount1,
                 *((LPCWCH *)this[5] + 3 * *((unsigned int *)v11 + 6 * v10)),
                 -1,
                 0) == 2 )
          {
            v12 = this[2];
            ++*((_DWORD *)this + 8);
            if ( *((_BYTE *)v12 + 24 * v10 + 16) )
              --v5;
            v13 = (__int64 (__fastcall *)(struct ATTRIBUTEVALUE **))*((_QWORD *)v12 + 3 * v10 + 1);
            if ( v13 )
            {
              v14 = v13(this);
            }
            else
            {
              v15 = *((unsigned int *)v12 + 6 * v10);
              v6 = 3 * v15;
              switch ( *((_DWORD *)this[5] + 6 * v15 + 2) )
              {
                case 1:
                  v14 = CAttributeParserBase::_ParseAttribute_UnsignedInteger((CAttributeParserBase *)this, v15);
                  break;
                case 2:
                  v14 = CAttributeParserBase::_ParseAttribute_UnsignedFloat((CAttributeParserBase *)this, v15);
                  break;
                case 3:
                  v14 = CAttributeParserBase::_ParseAttribute_Color((CAttributeParserBase *)this, v15);
                  break;
                default:
                  v7 = (unsigned int)(*((_DWORD *)this[5] + 6 * v15 + 2) - 4);
                  if ( *((_DWORD *)this[5] + 6 * v15 + 2) == 4 )
                  {
                    v14 = CAttributeParserBase::_ParseAttribute_String((CAttributeParserBase *)this, v15);
                  }
                  else
                  {
                    if ( *((_DWORD *)this[5] + 6 * v15 + 2) != 5 )
                      goto LABEL_30;
                    v14 = CAttributeParserBase::_ParseAttribute_StringChoices((CAttributeParserBase *)this, v15);
                  }
                  break;
              }
            }
            v4 = v14;
            goto LABEL_30;
          }
          ++v10;
        }
      }
      *((_BYTE *)this + 24) = 1;
LABEL_30:
      ;
    }
    while ( v4 >= 0 );
    if ( v4 >= 0 && v5 )
      v4 = -2147467259;
  }
  if ( v4 == 1 )
    return 0;
  return (unsigned int)v4;
}
