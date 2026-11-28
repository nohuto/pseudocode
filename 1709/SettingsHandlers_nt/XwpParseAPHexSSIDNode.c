/*
 * XREFs of XwpParseAPHexSSIDNode @ 0x18021B26C
 * Callers:
 *     XwpParseAPSSIDNode @ 0x18021B798 (XwpParseAPSSIDNode.c)
 * Callees:
 *     memcpy_0 @ 0x18001620C (memcpy_0.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x180217820 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1802181A4 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XwpParseAPHexSSIDNode(struct IXMLDOMNode *a1, _DWORD *a2, int *a3)
{
  int v3; // esi
  unsigned int NodeHexBinaryValue; // eax
  unsigned int v7; // ebx
  void *v8; // rcx
  void *v10; // rdx
  size_t v11; // r8
  size_t Size; // [rsp+48h] [rbp+10h] BYREF
  void *Src; // [rsp+50h] [rbp+18h] BYREF

  Src = 0LL;
  v3 = 0;
  if ( a3 )
    *a3 = 0;
  *a2 = 0;
  NodeHexBinaryValue = XcGetNodeHexBinaryValue(a1, L".", (unsigned __int8 **)&Src, (unsigned int *)&Size);
  v7 = NodeHexBinaryValue;
  if ( NodeHexBinaryValue == 1206 || NodeHexBinaryValue == 1168 )
  {
    v7 = 1206;
    v3 = 524307;
  }
  if ( !v7 )
  {
    if ( (unsigned int)(Size - 1) <= 0x1F )
    {
      v10 = Src;
      v11 = (unsigned int)Size;
      *a2 = Size;
      memcpy_0(a2 + 1, v10, v11);
      v8 = Src;
LABEL_12:
      Xc_Process_user_free(v8);
      return v7;
    }
    v7 = 1206;
    v3 = 524307;
  }
  if ( a3 )
    *a3 = v3;
  v8 = Src;
  if ( Src )
    goto LABEL_12;
  return v7;
}
