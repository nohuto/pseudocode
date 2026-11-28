/*
 * XREFs of ?get_UI@CLauncherOptions@@UEAAJPEAPEAUILauncherUIOptions@System@Windows@@@Z @ 0x1802A6530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::get_UI(CLauncherOptions *this, struct Windows::System::ILauncherUIOptions **a2)
{
  return Microsoft::WRL::ComPtr<CLauncherUIOptions>::CopyTo<Windows::System::ILauncherUIOptions>(
           (__int64 *)this + 19,
           a2);
}
