/*
 * XREFs of ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1804953E8
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x180494DB4 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?FindMappedChild@CXmlElement@@QEAAPEAVCMappedXmlElement@@PEBUXMLPROP_ITEM@@PEBGPEAH@Z @ 0x1804900F4 (-FindMappedChild@CXmlElement@@QEAAPEAVCMappedXmlElement@@PEBUXMLPROP_ITEM@@PEBGPEAH@Z.c)
 *     ?GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18049028C (-GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x180490620 (-GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z @ 0x1804929B0 (-SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z @ 0x180494D90 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x180494F5C (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x180495254 (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::_WriteSubNodes(
        CByteHashTable ***this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  int NextIndex; // edi
  CByteHashTable *v7; // rax
  _DWORD *v8; // rax
  int v9; // r15d
  int v10; // r14d
  PVOID Ptr; // rbx
  const struct XMLPROP_ITEM *v12; // r12
  const WCHAR *v13; // rbx
  CXmlElement *v14; // rcx
  int v15; // eax
  CXmlElement *v16; // rcx
  unsigned int v17; // ebp
  int v18; // eax
  CByteHashTable **v19; // rax
  CXmlIndexMap *v20; // rcx
  unsigned int v22; // [rsp+60h] [rbp+8h] BYREF

  NextIndex = 0;
  v7 = (*this)[2];
  if ( !v7 )
    goto LABEL_19;
  v8 = (_DWORD *)*((_QWORD *)v7 + 3);
  v9 = v8 ? *v8 : 0;
  v10 = 0;
  if ( v9 <= 0 )
    goto LABEL_19;
  do
  {
    if ( NextIndex < 0 )
      return (unsigned int)NextIndex;
    Ptr = g_pfn_DPA_GetPtr(*((HDPA *)(*this)[2] + 3), v10);
    if ( (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr) == 5 )
    {
      v12 = (const struct XMLPROP_ITEM *)*((_QWORD *)Ptr + 4);
      if ( *((_DWORD *)a2 + 2) == 6 && *((_QWORD *)a2 + 3) || *((_DWORD *)a2 + 2) == 7 )
        NextIndex = CXPContext::SetIndex(*this, *((const struct XMLPROP_ITEM **)Ptr + 4), *((_DWORD *)Ptr + 12));
      if ( NextIndex >= 0 )
      {
        NextIndex = PropsToXmlEngine::_WriteNode(
                      (PropsToXmlEngine *)this,
                      v12,
                      *((const unsigned __int16 **)Ptr + 5),
                      *((_DWORD *)Ptr + 12),
                      (struct CXmlElement *)Ptr);
        if ( NextIndex == -2147319765 )
          NextIndex = 0;
      }
    }
    else
    {
      NextIndex = PropsToXmlEngine::_WritePendingElement((struct IXmlWriter **)this, *this);
      if ( NextIndex >= 0 )
        NextIndex = (*(__int64 (__fastcall **)(PVOID, CByteHashTable **))(*(_QWORD *)Ptr + 24LL))(Ptr, this[1]);
    }
    ++v10;
  }
  while ( v10 < v9 );
  if ( NextIndex >= 0 )
  {
LABEL_19:
    if ( *((_DWORD *)a2 + 2) == 6 )
    {
      v13 = (const WCHAR *)*((_QWORD *)a2 + 4);
    }
    else
    {
      if ( *((_DWORD *)a2 + 2) != 7 )
        return (unsigned int)NextIndex;
      v13 = *(const WCHAR **)(*((_QWORD *)a2 + 2) + 32LL);
    }
    if ( v13 )
    {
      while ( 1 )
      {
        if ( NextIndex < 0 )
          return (unsigned int)NextIndex;
        if ( ((*((_DWORD *)v13 + 2) - 2) & 0xFFFFFFFD) == 0 )
        {
          v14 = (*this)[2];
          if ( !v14 || !CXmlElement::FindMappedChild(v14, v13, a3, a4) )
            goto LABEL_28;
        }
        if ( (unsigned int)(*((_DWORD *)v13 + 2) - 6) <= 1 )
        {
          v16 = (*this)[2];
          if ( !v16 || !CXmlElement::FindMappedChild(v16, v13, a3, a4) )
            break;
        }
        if ( *((_DWORD *)v13 + 2) == 5 )
        {
          v15 = PropsToXmlEngine::_WriteRemainingOpenProps((struct CXPContext **)this, (const struct XMLPROP_ITEM *)v13);
          goto LABEL_50;
        }
LABEL_51:
        v13 = *(const WCHAR **)v13;
        if ( !v13 )
          return (unsigned int)NextIndex;
      }
      if ( *((_DWORD *)v13 + 2) != 6 )
        goto LABEL_42;
      if ( *((_QWORD *)v13 + 3) )
      {
        if ( *((_DWORD *)v13 + 2) == 6 )
        {
          if ( *((_DWORD *)v13 + 10) != 1 )
          {
LABEL_36:
            NextIndex = CXPContext::GetNextIndex(*this, (const struct XMLPROP_ITEM *)v13, &v22);
            if ( NextIndex >= 0 )
            {
              v17 = v22;
              do
              {
                v18 = PropsToXmlEngine::_WriteNode(
                        (PropsToXmlEngine *)this,
                        (const struct XMLPROP_ITEM *)v13,
                        0LL,
                        v17++,
                        0LL);
                NextIndex = v18;
              }
              while ( v18 >= 0 );
              v22 = v17;
            }
            goto LABEL_40;
          }
        }
        else
        {
LABEL_42:
          if ( *((_DWORD *)v13 + 8) != 1 )
            goto LABEL_36;
        }
        v19 = *this;
        v22 = 0;
        v20 = v19[8];
        if ( !v20 )
        {
          v22 = -1;
          goto LABEL_47;
        }
        NextIndex = CXmlIndexMap::GetCurrentIndex(v20, (const struct XMLPROP_ITEM *)v13, (unsigned __int8 *)&v22);
        if ( NextIndex >= 0 && v22 == -1 )
LABEL_47:
          NextIndex = PropsToXmlEngine::_WriteNode(
                        (PropsToXmlEngine *)this,
                        (const struct XMLPROP_ITEM *)v13,
                        0LL,
                        0,
                        0LL);
LABEL_40:
        if ( NextIndex == -2147319765 )
          NextIndex = 0;
        goto LABEL_51;
      }
LABEL_28:
      v15 = PropsToXmlEngine::_WriteNode((PropsToXmlEngine *)this, (const struct XMLPROP_ITEM *)v13, 0LL, 0, 0LL);
LABEL_50:
      NextIndex = v15;
      goto LABEL_51;
    }
  }
  return (unsigned int)NextIndex;
}
