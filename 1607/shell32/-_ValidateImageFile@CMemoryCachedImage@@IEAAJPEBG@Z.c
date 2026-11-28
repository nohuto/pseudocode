/*
 * XREFs of ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1800C89B0
 * Callers:
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800C9120 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x180065CB4 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x18007EA68 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800C91E0 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??8@YA?B_NAEBU_FILETIME@@0@Z @ 0x1804C7358 (--8@YA-B_NAEBU_FILETIME@@0@Z.c)
 */

__int64 __fastcall CMemoryCachedImage::_ValidateImageFile(CMemoryCachedImage *this, PCWSTR pszPath)
{
  __int64 v4; // rdx
  int StreamFromParsingName; // edi
  unsigned int v6; // ecx
  struct IStream *v8[2]; // [rsp+20h] [rbp-29h] BYREF
  _BYTE v9[16]; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v10; // [rsp+40h] [rbp-9h]
  int v11; // [rsp+44h] [rbp-5h]
  _QWORD v12[7]; // [rsp+48h] [rbp-1h] BYREF

  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)v8);
  StreamFromParsingName = GetStreamFromParsingName(pszPath, v4, v8);
  if ( StreamFromParsingName >= 0 )
  {
    StreamFromParsingName = ((__int64 (__fastcall *)(struct IStream *, _BYTE *, __int64))v8[0]->lpVtbl->Stat)(
                              v8[0],
                              v9,
                              1LL);
    if ( StreamFromParsingName >= 0 )
    {
      if ( CMemoryCachedImage::IsSameFile(pszPath, (const unsigned __int16 *)this + 20)
        && (unsigned __int8)operator==((char *)this + 560, v12)
        && !v11
        && *((_DWORD *)this + 142) == v10 )
      {
        StreamFromParsingName = 1;
      }
      else
      {
        CMemoryCachedImage::Reset(this);
        if ( v11 || (v6 = v10, v10 >= 0x1312D00) )
        {
          StreamFromParsingName = -2147467259;
        }
        else
        {
          *((_QWORD *)this + 70) = v12[0];
          *((_DWORD *)this + 142) = v6;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)v8);
  return (unsigned int)StreamFromParsingName;
}
