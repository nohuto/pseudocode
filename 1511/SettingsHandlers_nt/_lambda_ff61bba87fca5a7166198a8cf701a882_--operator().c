/*
 * XREFs of _lambda_ff61bba87fca5a7166198a8cf701a882_::operator() @ 0x1800B3E58
 * Callers:
 *     ??$_Notify@V_lambda_ff61bba87fca5a7166198a8cf701a882_@@@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_ff61bba87fca5a7166198a8cf701a882_@@@Z @ 0x1800B3D24 (--$_Notify@V_lambda_ff61bba87fca5a7166198a8cf701a882_@@@-$CSingletonHelper@UMbnSimPinEventData@D.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_ff61bba87fca5a7166198a8cf701a882_::operator()(_DWORD **a1, __int64 a2)
{
  _DWORD *v2; // rbx
  _DWORD v5[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v6; // [rsp+28h] [rbp-38h]
  __int64 v7; // [rsp+38h] [rbp-28h]
  int v8; // [rsp+40h] [rbp-20h]
  __int64 v9; // [rsp+48h] [rbp-18h] BYREF
  int v10; // [rsp+50h] [rbp-10h]
  int v11; // [rsp+54h] [rbp-Ch]

  v2 = *a1;
  v5[0] = **a1;
  v5[1] = v2[1];
  v6 = *(_OWORD *)(v2 + 2);
  v7 = *((_QWORD *)v2 + 3);
  v8 = v2[8];
  v9 = *((_QWORD *)v2 + 5);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v9);
  v10 = v2[12];
  v11 = v2[13];
  return (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 8LL))(a2, v5);
}
