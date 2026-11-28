/*
 * XREFs of TaihangCore::UdxOpenDictFile @ 0x180274068
 * Callers:
 *     ?LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z @ 0x1802735A8 (-LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z.c)
 * Callees:
 *     TaihangCore::UdxCheckFileHeader @ 0x180273D68 (TaihangCore--UdxCheckFileHeader.c)
 *     TaihangCore::UdxWriteLog @ 0x180274364 (TaihangCore--UdxWriteLog.c)
 *     ?Close@FileMap@TaihangCore@@QEAAXXZ @ 0x180275988 (-Close@FileMap@TaihangCore@@QEAAXXZ.c)
 *     ?OpenFile@FileMap@TaihangCore@@QEAAPEAXPEBG_N0@Z @ 0x180275A98 (-OpenFile@FileMap@TaihangCore@@QEAAPEAXPEBG_N0@Z.c)
 */

__int64 __fastcall TaihangCore::UdxOpenDictFile(
        TaihangCore::FileMap *this,
        const WCHAR *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  _DWORD *v5; // rax
  __int64 v6; // r8
  int v7; // r9d
  const wchar_t *v8; // rcx

  v5 = TaihangCore::FileMap::OpenFile(this, a2, 1, a4);
  if ( v5 )
  {
    if ( v5[2] == -1437226411 )
    {
      if ( ((60 * (v5[3] + v5[4]) + 1023) & 0xFFFFFC00) + 9216 <= *((_DWORD *)this + 6)
        && TaihangCore::UdxCheckFileHeader(v5) )
      {
        if ( (unsigned int)(v7 + 9216) <= 0x145380 )
          return v6;
        v8 = L"UDX::Open - incorrect header parameters";
      }
      else
      {
        v8 = L"UDX::OpenDictFile - invalid parameters";
      }
      TaihangCore::UdxWriteLog(v8);
    }
    TaihangCore::FileMap::Close(this);
  }
  return 0LL;
}
