/*
 * XREFs of ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1804094E8
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x180408EC8 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?FindMappedChild@CXmlElement@@QEAAPEAVCMappedXmlElement@@PEBUXMLPROP_ITEM@@PEBGPEAH@Z @ 0x180404438 (-FindMappedChild@CXmlElement@@QEAAPEAVCMappedXmlElement@@PEBUXMLPROP_ITEM@@PEBGPEAH@Z.c)
 *     ?GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x1804045A4 (-GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18040491C (-GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z @ 0x180406BDC (-SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z @ 0x180408EA8 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x18040906C (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18040935C (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::_WriteSubNodes(
        CByteHashTable ***this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  int v4; // edi
  CByteHashTable *v7; // rax
  _DWORD *v8; // rax
  int v9; // r15d
  int v10; // r14d
  PVOID Ptr; // rbx
  const struct XMLPROP_ITEM *v12; // r12
  const struct XMLPROP_ITEM *v13; // rbx
  CXmlElement *v14; // rcx
  int v15; // eax
  CXmlElement *v16; // rcx
  BOOL v18; // eax
  int NextIndex; // eax
  unsigned int v20; // edi
  CByteHashTable **v21; // rax
  CXmlIndexMap *v22; // rcx
  unsigned int v24; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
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
    if ( v4 < 0 )
      return (unsigned int)v4;
    Ptr = g_pfn_DPA_GetPtr(*((HDPA *)(*this)[2] + 3), v10);
    if ( (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr) == 5 )
    {
      v12 = (const struct XMLPROP_ITEM *)*((_QWORD *)Ptr + 4);
      if ( *((_DWORD *)a2 + 2) == 6 && *((_QWORD *)a2 + 3) || *((_DWORD *)a2 + 2) == 7 )
        v4 = CXPContext::SetIndex(*this, *((const struct XMLPROP_ITEM **)Ptr + 4), *((_DWORD *)Ptr + 12));
      if ( v4 >= 0 )
      {
        v4 = PropsToXmlEngine::_WriteNode(
               (PropsToXmlEngine *)this,
               v12,
               *((const unsigned __int16 **)Ptr + 5),
               *((_DWORD *)Ptr + 12),
               (struct CXmlElement *)Ptr);
        if ( v4 == -2147319765 )
          v4 = 0;
      }
    }
    else
    {
      v4 = PropsToXmlEngine::_WritePendingElement((struct IXmlWriter **)this, *this);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(PVOID, CByteHashTable **))(*(_QWORD *)Ptr + 24LL))(Ptr, this[1]);
    }
    ++v10;
  }
  while ( v10 < v9 );
  if ( v4 >= 0 )
  {
LABEL_19:
    if ( *((_DWORD *)a2 + 2) == 6 )
    {
      v13 = (const struct XMLPROP_ITEM *)*((_QWORD *)a2 + 4);
    }
    else
    {
      if ( *((_DWORD *)a2 + 2) != 7 )
        return (unsigned int)v4;
      v13 = *(const struct XMLPROP_ITEM **)(*((_QWORD *)a2 + 2) + 32LL);
    }
    if ( v13 )
    {
      while ( 1 )
      {
        if ( v4 < 0 )
          return (unsigned int)v4;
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
          v15 = PropsToXmlEngine::_WriteRemainingOpenProps((struct CXPContext **)this, v13);
          goto LABEL_55;
        }
LABEL_56:
        v13 = *(const struct XMLPROP_ITEM **)v13;
        if ( !v13 )
          return (unsigned int)v4;
      }
      if ( *((_DWORD *)v13 + 2) != 6 || *((_QWORD *)v13 + 3) != 0LL )
      {
        if ( *((_DWORD *)v13 + 2) == 6 )
        {
          v18 = *((_DWORD *)v13 + 10) == 1;
          goto LABEL_40;
        }
        if ( *((_DWORD *)v13 + 8) != 1 )
        {
          v18 = 0;
LABEL_40:
          if ( !v18 )
          {
            NextIndex = CXPContext::GetNextIndex(*this, v13, &v24);
            if ( NextIndex >= 0 )
            {
              v20 = v24;
              do
                NextIndex = PropsToXmlEngine::_WriteNode((PropsToXmlEngine *)this, v13, 0LL, v20++, 0LL);
              while ( NextIndex >= 0 );
              v24 = v20;
            }
            goto LABEL_50;
          }
        }
        v21 = *this;
        v24 = 0;
        v22 = v21[8];
        if ( !v22 )
        {
          v24 = -1;
          goto LABEL_49;
        }
        NextIndex = CXmlIndexMap::GetCurrentIndex(v22, v13, (unsigned __int8 *)&v24);
        if ( NextIndex >= 0 && v24 == -1 )
LABEL_49:
          NextIndex = PropsToXmlEngine::_WriteNode((PropsToXmlEngine *)this, v13, 0LL, 0, 0LL);
LABEL_50:
        v4 = 0;
        if ( NextIndex != -2147319765 )
          v4 = NextIndex;
        goto LABEL_56;
      }
LABEL_28:
      v15 = PropsToXmlEngine::_WriteNode((PropsToXmlEngine *)this, v13, 0LL, 0, 0LL);
LABEL_55:
      v4 = v15;
      goto LABEL_56;
    }
  }
  return (unsigned int)v4;
}
