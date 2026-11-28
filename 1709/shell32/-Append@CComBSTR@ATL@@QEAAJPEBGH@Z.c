/*
 * XREFs of ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x1801A9A34
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x1801AE2FC (-_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage.c)
 *     ?_CreateDirInJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@UtagSTATSTG@@PEAPEAU3@@Z @ 0x1801AF8FC (-_CreateDirInJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@UtagSTATSTG@.c)
 *     ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z @ 0x180334AC0 (-UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 */

__int64 __fastcall ATL::CComBSTR::Append(const void **this, const unsigned __int16 *a2, int a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  OLECHAR *v7; // rcx
  signed int v8; // ebx
  signed int v9; // ebp
  BSTR v10; // rax
  BSTR v11; // r14

  v3 = a3;
  if ( !a2 )
    return a3 != 0 ? 0x80070057 : 0;
  v7 = (OLECHAR *)*this;
  if ( v7 )
    v8 = SysStringLen(v7);
  else
    v8 = 0;
  v9 = v8 + v3;
  if ( v8 + (int)v3 < v8 )
    return 2147942414LL;
  v10 = SysAllocStringLen(0LL, v9);
  v11 = v10;
  if ( !v10 )
    return 2147942414LL;
  if ( *this )
    memcpy_0(v10, *this, 2LL * v8);
  memcpy_0(&v11[v8], a2, 2 * v3);
  v11[v9] = 0;
  SysFreeString((BSTR)*this);
  result = 0LL;
  *this = v11;
  return result;
}
