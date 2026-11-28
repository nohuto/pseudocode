/*
 * XREFs of ?ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x180044868
 * Callers:
 *     ?AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4TriggerCategory@@@Z @ 0x180043E2C (-AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@DU-$char_traits@D@st.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x18003F8C4 (--1DeflateStream@@QEAA@XZ.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x180043C34 (--0DeflateStream@@QEAA@XZ.c)
 *     ?AddData@DeflateStream@@QEAAXPEBE_K@Z @ 0x180043D24 (-AddData@DeflateStream@@QEAAXPEBE_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::AsimovEventBuffer::ShouldUseStreamingCompression(
        Microsoft::Diagnostics::AsimovEventBuffer *this,
        __int64 a2)
{
  DeflateStream **v3; // rsi
  DeflateStream *v5; // rax
  DeflateStream *v6; // rbx
  DeflateStream *v7; // rbp
  const unsigned __int8 **v8; // rbx
  const unsigned __int8 *v9; // rdx
  DeflateStream *v10; // [rsp+50h] [rbp+8h] BYREF

  v3 = (DeflateStream **)((char *)this + 104);
  if ( *((_QWORD *)this + 13) )
    return 1;
  if ( (unsigned __int64)(*((_QWORD *)this + 11) + a2) > 0x40000 )
  {
    v10 = (DeflateStream *)operator new(0x78uLL);
    v5 = DeflateStream::DeflateStream(v10);
    v6 = v5;
    if ( v3 != &v10 )
    {
      v6 = 0LL;
      v7 = *v3;
      *v3 = v5;
      if ( !v7 )
      {
LABEL_9:
        v8 = (const unsigned __int8 **)((char *)this + 72);
        v9 = (const unsigned __int8 *)this + 72;
        if ( *((_QWORD *)this + 12) >= 0x10uLL )
          v9 = *v8;
        DeflateStream::AddData(*v3, v9, *((_QWORD *)this + 11));
        *((_QWORD *)this + 11) = 0LL;
        if ( *((_QWORD *)this + 12) >= 0x10uLL )
          v8 = (const unsigned __int8 **)*v8;
        *(_BYTE *)v8 = 0;
        return 1;
      }
      DeflateStream::~DeflateStream(v7);
      operator delete(v7);
    }
    if ( v6 )
    {
      DeflateStream::~DeflateStream(v6);
      operator delete(v6);
    }
    goto LABEL_9;
  }
  return 0;
}
