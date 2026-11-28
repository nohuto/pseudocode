/*
 * XREFs of _lambda_f1683427075adefef509ffef4b7d33cc_::_lambda_f1683427075adefef509ffef4b7d33cc_ @ 0x18046EE78
 * Callers:
 *     ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STATE@@0PEAUIShellItem@@1PEAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z @ 0x1804722D0 (-SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STAT.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_f1683427075adefef509ffef4b7d33cc_::_lambda_f1683427075adefef509ffef4b7d33cc_(
        __int64 a1,
        _DWORD *a2,
        int *a3,
        __int128 *a4,
        _DWORD *a5,
        _DWORD *a6,
        __int64 *a7,
        _QWORD *a8)
{
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  int v11; // eax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int64 *v15; // rcx

  v9 = *a4;
  v10 = a4[1];
  *(_DWORD *)a1 = *a2;
  v11 = *a3;
  *(_OWORD *)(a1 + 8) = v9;
  *(_DWORD *)(a1 + 4) = v11;
  v12 = a4[2];
  *(_OWORD *)(a1 + 24) = v10;
  v13 = a4[3];
  *(_OWORD *)(a1 + 40) = v12;
  v14 = a4[4];
  *(_OWORD *)(a1 + 56) = v13;
  *(_OWORD *)(a1 + 72) = v14;
  *(_DWORD *)(a1 + 88) = *a5;
  *(_DWORD *)(a1 + 92) = *a6;
  v15 = (__int64 *)(a1 + 96);
  *v15 = *a7;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v15);
  *(_QWORD *)(a1 + 104) = *a8;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 104));
  return a1;
}
