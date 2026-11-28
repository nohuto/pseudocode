/*
 * XREFs of ?_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@HH@Z @ 0x18001D438
 * Callers:
 *     ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x18004CBE0 (-DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z.c)
 * Callees:
 *     <none>
 */

_UNKNOWN **__fastcall MetadataLayout::_HideElements(
        __int64 a1,
        struct DirectUI::Element *a2,
        _DWORD *a3,
        int a4,
        int a5)
{
  _UNKNOWN **result; // rax
  unsigned int v6; // ecx
  __int64 v7; // rdi
  _QWORD *v11; // rbx
  int v12; // ecx
  _QWORD *v13; // rax
  _QWORD *v14; // r9
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = &retaddr;
  v6 = *a3;
  v7 = 0LL;
  if ( (*a3 & 0xFFFFFFF) != 0 )
  {
    v11 = a3 + 2;
    do
    {
      v12 = (v6 >> 28) & 1;
      if ( v12 )
        v13 = (_QWORD *)*v11;
      else
        v13 = v11;
      if ( v13[v7] )
      {
        if ( v12 )
          v14 = (_QWORD *)*v11;
        else
          v14 = v11;
        DirectUI::Layout::UpdateLayoutRect(a2, a4, a5, (struct DirectUI::Element *)v14[v7], 0, 0, 0, 0);
      }
      v6 = *a3;
      v7 = (unsigned int)(v7 + 1);
      result = (_UNKNOWN **)(*a3 & 0xFFFFFFF);
    }
    while ( (unsigned int)v7 < (unsigned int)result );
  }
  return result;
}
