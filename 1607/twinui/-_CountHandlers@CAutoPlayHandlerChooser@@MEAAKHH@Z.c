/*
 * XREFs of ?_CountHandlers@CAutoPlayHandlerChooser@@MEAAKHH@Z @ 0x1802E4530
 * Callers:
 *     ?_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z @ 0x1802EA780 (-_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z @ 0x1802E2334 (-GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1802E3008 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CountHandlers(CAutoPlayHandlerChooser *this, int a2, int a3)
{
  unsigned int v3; // esi
  wchar_t **v4; // r13
  int v5; // r15d
  CAutoPlayHandlerChooser *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // r14
  _DWORD *v13; // rax
  AutoPlayTile *v14; // r12
  int v16; // [rsp+20h] [rbp-28h] BYREF
  int v17; // [rsp+24h] [rbp-24h] BYREF
  struct IAutoplayHandler *v18; // [rsp+28h] [rbp-20h] BYREF
  DirectUI::Value *v19; // [rsp+30h] [rbp-18h] BYREF
  wchar_t **v20; // [rsp+38h] [rbp-10h]
  int v24; // [rsp+A8h] [rbp+60h]

  v3 = 0;
  v4 = off_1806280D8;
  v5 = 0;
  v20 = off_1806280D8;
  v24 = 0;
  v6 = this;
  do
  {
    v7 = StrToID(*v4);
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)v6 + 29), v7);
    if ( Descendent )
    {
      v19 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v19);
      v10 = Children;
      if ( Children )
      {
        v11 = 0LL;
        v12 = *Children & 0xFFFFFFF;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          do
          {
            if ( (*v10 & 0x10000000) != 0 )
              v13 = (_DWORD *)*((_QWORD *)v10 + 1);
            else
              v13 = v10 + 2;
            v14 = *(AutoPlayTile **)&v13[2 * v11];
            if ( v14 )
            {
              v18 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
              AutoPlayTile::GetHandler(v14, &v18);
              if ( v18
                && (*(int (__fastcall **)(struct IAutoplayHandler *, int *, int *))(*(_QWORD *)v18 + 216LL))(
                     v18,
                     &v16,
                     &v17) >= 0
                && v16 == a2
                && (!a3 || v17 == 1) )
              {
                ++v3;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
            }
            ++v11;
          }
          while ( v11 < v12 );
          v5 = v24;
          v4 = v20;
        }
        v6 = this;
      }
      CValuePtr::Release(&v19);
    }
    ++v5;
    ++v4;
    v24 = v5;
    v20 = v4;
  }
  while ( (unsigned __int64)v5 < 6 );
  return v3;
}
