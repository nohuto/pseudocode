/*
 * XREFs of ?Initialize@OperationTileHeader@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180163550
 * Callers:
 *     ??$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180196CBC (--$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18015FF34 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall OperationTileHeader::Initialize(
        OperationTileHeader *this,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  CDUIResourceManager *v7; // rcx
  int v8; // edi
  struct DirectUI::Element *v9; // r9
  const unsigned __int16 * near **v10; // rbx
  __int64 v11; // rsi
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v14; // [rsp+30h] [rbp-28h] BYREF

  memset_0((char *)this + 192, 0, 0x28uLL);
  *((_DWORD *)this + 58) = 0;
  v8 = DirectUI::Element::Initialize(this, 0, a3, a4);
  if ( v8 >= 0 )
  {
    v8 = CDUIResourceManager::CreateElement(v7, L"idTileHeader", 0LL, v9, a4, &v14);
    if ( v8 >= 0 )
    {
      v8 = DirectUI::Element::Add(this, v14);
      if ( v8 >= 0 )
      {
        v10 = &OperationTileHeader::c_rgszHeaderElementNames;
        v11 = this - (OperationTileHeader *)&OperationTileHeader::c_rgszHeaderElementNames;
        do
        {
          v12 = StrToID(*v10);
          *(const unsigned __int16 * near **)((char *)v10++ + v11 + 192) = (const unsigned __int16 * near *)DirectUI::Element::FindDescendent(v14, v12);
        }
        while ( (__int64)v10 < (__int64)&std::logic_error `RTTI Type Descriptor' );
      }
    }
  }
  return (unsigned int)v8;
}
