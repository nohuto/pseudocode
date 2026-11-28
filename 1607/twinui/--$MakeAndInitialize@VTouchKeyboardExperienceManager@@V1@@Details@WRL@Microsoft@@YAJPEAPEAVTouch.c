/*
 * XREFs of ??$MakeAndInitialize@VTouchKeyboardExperienceManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVTouchKeyboardExperienceManager@@@Z @ 0x18019947C
 * Callers:
 *     ?CreateInstance@TouchKeyboardExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801993F0 (-CreateInstance@TouchKeyboardExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?RuntimeClassInitialize@TouchKeyboardExperienceManager@@QEAAJXZ @ 0x1800D188C (-RuntimeClassInitialize@TouchKeyboardExperienceManager@@QEAAJXZ.c)
 *     ??0TouchKeyboardExperienceManager@@QEAA@XZ @ 0x1800D19FC (--0TouchKeyboardExperienceManager@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1801976E8 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18027C700 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchKeyboardExperienceManager,TouchKeyboardExperienceManager>(
        TouchKeyboardExperienceManager **a1)
{
  TouchKeyboardExperienceManager *v2; // rax
  int v3; // edi
  TouchKeyboardExperienceManager *v4; // rbx
  signed __int64 v5; // rax
  signed __int64 v6; // rtt
  TouchKeyboardExperienceManager *v8; // [rsp+58h] [rbp+10h] BYREF
  TouchKeyboardExperienceManager *v9; // [rsp+60h] [rbp+18h]
  TouchKeyboardExperienceManager *v10; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v8 = 0LL;
  v2 = (TouchKeyboardExperienceManager *)operator new(0x188uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v2;
  if ( v2 )
  {
    v10 = v2;
    v4 = TouchKeyboardExperienceManager::TouchKeyboardExperienceManager(v2);
    v8 = v4;
    v3 = TouchKeyboardExperienceManager::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      if ( v4 )
      {
        v5 = *((_QWORD *)v4 + 21);
        while ( v5 >= 0 )
        {
          if ( (_DWORD)v5 != 0x7FFFFFFF )
          {
            v6 = v5;
            v5 = _InterlockedCompareExchange64((volatile signed __int64 *)v4 + 21, v5 + 1, v5);
            if ( v6 != v5 )
              continue;
          }
          goto LABEL_11;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v5 + 16));
      }
LABEL_11:
      *a1 = v4;
      v3 = 0;
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease((volatile int **)&v8);
  return (unsigned int)v3;
}
