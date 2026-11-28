/*
 * XREFs of ??$_Resetp@VDDAScreenCapture@@@?$shared_ptr@VDDAScreenCapture@@@std@@AEAAXPEAVDDAScreenCapture@@@Z @ 0x180454940
 * Callers:
 *     ?GetScreenCapture@PenWorkspaceScreenCaptureBroker@@UEAAJPEAPEAUIStream@@@Z @ 0x180454B70 (-GetScreenCapture@PenWorkspaceScreenCaptureBroker@@UEAAJPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::shared_ptr<DDAScreenCapture>::_Resetp<DDAScreenCapture>(
        DDAScreenCapture **a1,
        DDAScreenCapture *a2)
{
  DDAScreenCapture *v4; // rax
  DDAScreenCapture *v5; // rbx
  std::_Ref_count_base *v6; // rcx
  _QWORD v7[7]; // [rsp+0h] [rbp-38h] BYREF

  v7[4] = -2LL;
  try
  {
    v4 = (DDAScreenCapture *)operator new(0x18uLL);
    v5 = v4;
    if ( v4 )
    {
      *((_DWORD *)v4 + 2) = 1;
      *((_DWORD *)v4 + 3) = 1;
      *(_QWORD *)v4 = &std::_Ref_count<DDAScreenCapture>::`vftable';
      *((_QWORD *)v4 + 2) = a2;
    }
    else
    {
      v5 = 0LL;
    }
    v6 = a1[1];
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
    a1[1] = v5;
    *a1 = a2;
  }
  catch ( ... )
  {
    if ( a2 )
      DDAScreenCapture::`scalar deleting destructor'(a2, (unsigned int)v7);
    throw;
  }
}
