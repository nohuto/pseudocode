/*
 * XREFs of _lambda_e58514818ccfa3b7523073136758757a_::__lambda_e58514818ccfa3b7523073136758757a_ @ 0x180302B14
 * Callers:
 *     ??$_RunAsyncTask@V_lambda_2fdf4329ee997d29d348fd5c31e257b2_@@@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@V_lambda_2fdf4329ee997d29d348fd5c31e257b2_@@@Z @ 0x180302420 (--$_RunAsyncTask@V_lambda_2fdf4329ee997d29d348fd5c31e257b2_@@@CShellChromeControls@@AEAAJPEAUIIm.c)
 *     ??$_RunAsyncTask@V_lambda_652ebc81402553b23099bb4bcfc001b7_@@@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@V_lambda_652ebc81402553b23099bb4bcfc001b7_@@@Z @ 0x180302584 (--$_RunAsyncTask@V_lambda_652ebc81402553b23099bb4bcfc001b7_@@@CShellChromeControls@@AEAAJPEAUIIm.c)
 *     ??$_RunAsyncTask@V_lambda_8d7ab5d615ae13dafb5247187f476c10_@@@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@V_lambda_8d7ab5d615ae13dafb5247187f476c10_@@@Z @ 0x1803026E8 (--$_RunAsyncTask@V_lambda_8d7ab5d615ae13dafb5247187f476c10_@@@CShellChromeControls@@AEAAJPEAUIIm.c)
 *     ??$_RunAsyncTask@V_lambda_aa67f7f43b4d711d7eddbce5dc6eeff2_@@@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@V_lambda_aa67f7f43b4d711d7eddbce5dc6eeff2_@@@Z @ 0x18030284C (--$_RunAsyncTask@V_lambda_aa67f7f43b4d711d7eddbce5dc6eeff2_@@@CShellChromeControls@@AEAAJPEAUIIm.c)
 *     ??$_RunAsyncTask@V_lambda_dff3773dca9a725056f64738df47c6ba_@@@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@V_lambda_dff3773dca9a725056f64738df47c6ba_@@@Z @ 0x1803029B0 (--$_RunAsyncTask@V_lambda_dff3773dca9a725056f64738df47c6ba_@@@CShellChromeControls@@AEAAJPEAUIIm.c)
 *     ??_G?$CTaskWrapper@V_lambda_d12cc4a8df30a816cb748242de70a326_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180303090 (--_G-$CTaskWrapper@V_lambda_d12cc4a8df30a816cb748242de70a326_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_e58514818ccfa3b7523073136758757a_::__lambda_e58514818ccfa3b7523073136758757a_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)(a1 + 24));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
}
