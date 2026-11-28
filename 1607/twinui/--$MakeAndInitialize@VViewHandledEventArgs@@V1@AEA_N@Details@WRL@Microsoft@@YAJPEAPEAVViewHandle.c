/*
 * XREFs of ??$MakeAndInitialize@VViewHandledEventArgs@@V1@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAVViewHandledEventArgs@@AEA_N@Z @ 0x18004191C
 * Callers:
 *     ?BackRequestComplete@ViewWrapperBase@@UEAAX_N@Z @ 0x18004C820 (-BackRequestComplete@ViewWrapperBase@@UEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VViewHandledEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1800419BC (-InternalRelease@-$ComPtr@VViewHandledEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0ViewHandledEventArgs@@QEAA@XZ @ 0x180041A48 (--0ViewHandledEventArgs@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18027C700 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ViewHandledEventArgs,ViewHandledEventArgs,bool &>(
        ViewHandledEventArgs **a1,
        char *a2)
{
  unsigned int v2; // ebx
  ViewHandledEventArgs *v5; // rax
  ViewHandledEventArgs *v6; // rax
  char v7; // cl
  ViewHandledEventArgs *v8; // r10
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  ViewHandledEventArgs *v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v12 = 0LL;
  v5 = (ViewHandledEventArgs *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = ViewHandledEventArgs::ViewHandledEventArgs(v5);
    v7 = *a2;
    v8 = v6;
    v12 = v6;
    *((_BYTE *)v6 + 56) = v7;
    v9 = *((_QWORD *)v6 + 6);
    while ( v9 >= 0 )
    {
      if ( (_DWORD)v9 != 0x7FFFFFFF )
      {
        v10 = v9;
        v9 = _InterlockedCompareExchange64((volatile signed __int64 *)v8 + 6, v9 + 1, v9);
        if ( v10 != v9 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v9 + 16));
LABEL_8:
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<ViewHandledEventArgs>::InternalRelease(&v12);
  return v2;
}
