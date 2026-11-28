/*
 * XREFs of ?_Initialize@CNewItemSubCommand@@AEAAJPEBDPEBGPEAUHBITMAP__@@@Z @ 0x1804B4468
 * Callers:
 *     ?s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804B5054 (-s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x180123F3C (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x180253B44 (-Release@-$CTSmartObj@PEAUHBITMAP__@@V-$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ.c)
 */

__int64 __fastcall CNewItemSubCommand::_Initialize(CNewItemSubCommand *this, const char *a2, char *a3, HBITMAP a4)
{
  int v7; // edi
  HANDLE v8; // rsi

  v7 = StringCchCopyA((char *)this + 548, 64LL, a2);
  if ( v7 >= 0 )
  {
    v7 = StringCchCopyW((char *)this + 28, 260LL, a3);
    if ( v7 >= 0 )
    {
      v8 = CopyImage(a4, 0, 0, 0, 0x2000u);
      if ( v8 )
      {
        CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)this + 77);
        *((_QWORD *)this + 77) = v8;
      }
    }
  }
  return (unsigned int)v7;
}
