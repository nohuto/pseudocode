/*
 * XREFs of ?OnHintTimer@EdgeUiHint@@AEAAX_K@Z @ 0x1803504B8
 * Callers:
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x180350970 (-WndProc@EdgeUiHint@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z @ 0x18035025C (-DestroyHint@EdgeUiHint@@AEAAX_N@Z.c)
 *     ?PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z @ 0x180350520 (-PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z.c)
 */

void __fastcall EdgeUiHint::OnHintTimer(EdgeUiHint *this, __int64 a2)
{
  tagPOINT Point; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 == *((_QWORD *)this + 6) )
  {
    GetPhysicalCursorPos(&Point);
    if ( EdgeUiHint::PointOnHint((EdgeUiHint *)((char *)this + 16), Point) )
      *((_QWORD *)this + 6) = SetTimer(*((HWND *)this + 5), 1uLL, 0x1388u, 0LL);
    else
      EdgeUiHint::DestroyHint(this, 0);
  }
}
