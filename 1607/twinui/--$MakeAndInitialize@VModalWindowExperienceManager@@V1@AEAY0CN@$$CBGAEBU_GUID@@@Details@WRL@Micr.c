/*
 * XREFs of ??$MakeAndInitialize@VModalWindowExperienceManager@@V1@AEAY0CN@$$CBGAEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVModalWindowExperienceManager@@AEAY0CN@$$CBGAEBU_GUID@@@Z @ 0x1801975EC
 * Callers:
 *     ?CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180197550 (-CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0ModalWindowExperienceManager@@QEAA@XZ @ 0x1800D0FE4 (--0ModalWindowExperienceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z @ 0x1800D13F4 (-RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1801976A0 (-InternalAddRef@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1801976E8 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalWindowExperienceManager,ModalWindowExperienceManager,unsigned short const (&)[45],_GUID const &>(
        ModalWindowExperienceManager **a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3)
{
  ModalWindowExperienceManager *v6; // rax
  ModalWindowExperienceManager *v7; // rdi
  int v8; // ebx
  ModalWindowExperienceManager *v10; // [rsp+60h] [rbp+8h] BYREF
  ModalWindowExperienceManager *v11; // [rsp+78h] [rbp+20h]

  *a1 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v6 = (ModalWindowExperienceManager *)operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v6;
  if ( v6 )
  {
    v7 = ModalWindowExperienceManager::ModalWindowExperienceManager(v6);
    v10 = v7;
    v11 = 0LL;
    v8 = ModalWindowExperienceManager::RuntimeClassInitialize(v7, a2, a3);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef(&v10);
      *a1 = v7;
      v8 = 0;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v10);
  return (unsigned int)v8;
}
