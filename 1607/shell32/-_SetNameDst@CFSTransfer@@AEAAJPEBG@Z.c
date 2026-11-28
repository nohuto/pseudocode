/*
 * XREFs of ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x18017AC50
 * Callers:
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x18017B060 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x18017B720 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1804545E0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x18045949C (-_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSTransfer::_SetNameDst(CFSTransfer *this, char *a2)
{
  LPWSTR *v2; // r14
  int v5; // edi
  const WCHAR *v6; // r8
  __int64 v7; // rax
  WCHAR pszPathOut[264]; // [rsp+20h] [rbp-248h] BYREF

  v2 = (LPWSTR *)((char *)this + 272);
  v5 = 0;
  CoTaskMemFree(*((LPVOID *)this + 34));
  *v2 = 0LL;
  *((_WORD *)this + 148) = 0;
  if ( !a2 || (v5 = StringCchCopyW((char *)this + 296, 260LL, a2), v5 >= 0) )
  {
    v6 = (const WCHAR *)*((_QWORD *)this + 33);
    *((_DWORD *)this + 205) = -2144927714;
    if ( PathCchCombine(pszPathOut, 0x104uLL, v6, (PCWSTR)this + 148) >= 0 )
    {
      if ( (*((_BYTE *)this + 224) & 0x10) == 0 )
        goto LABEL_8;
      v7 = -1LL;
      do
        ++v7;
      while ( pszPathOut[v7] );
      if ( (unsigned __int64)(v7 + 12) <= 0x104 )
      {
LABEL_8:
        *((_DWORD *)this + 205) = 0;
        return (unsigned int)SHStrDupW(pszPathOut, v2);
      }
    }
  }
  return (unsigned int)v5;
}
