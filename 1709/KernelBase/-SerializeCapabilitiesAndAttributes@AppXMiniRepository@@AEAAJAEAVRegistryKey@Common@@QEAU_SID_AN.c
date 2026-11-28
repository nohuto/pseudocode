/*
 * XREFs of ?SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800D6484
 * Callers:
 *     ?SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800D661C (-SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z.c)
 * Callees:
 *     RegSetValueExW @ 0x18001F050 (RegSetValueExW.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180055B44 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     IsValidSid @ 0x180064CD0 (IsValidSid.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

__int64 __fastcall AppXMiniRepository::SerializeCapabilitiesAndAttributes(
        AppXMiniRepository *this,
        HKEY *a2,
        struct _SID_AND_ATTRIBUTES *const a3,
        unsigned int a4)
{
  __int64 v5; // rdi
  LSTATUS v7; // eax
  signed int v8; // ebx
  unsigned int v10; // esi
  DWORD cbData; // ebp
  struct _SID_AND_ATTRIBUTES *v12; // rbx
  ULONG v13; // eax
  BYTE *v14; // rsi
  char *v15; // r14
  size_t v16; // rbx
  DWORD Attributes; // eax
  DWORD *v18; // r14
  LSTATUS v19; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  PVOID P; // [rsp+60h] [rbp+8h] BYREF
  unsigned int lpData; // [rsp+78h] [rbp+20h] BYREF

  P = this;
  v5 = a4;
  lpData = a4;
  v7 = RegSetValueExW(*a2, L"CapabilityCount", 0, 4u, (const BYTE *)&lpData, 4u);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 >= 0 )
  {
    if ( !(_DWORD)v5 )
      return 0LL;
    v10 = 0;
    cbData = 4 * v5;
    v12 = a3;
    do
    {
      if ( !IsValidSid(v12->Sid) )
        return 2147943737LL;
      v13 = RtlLengthSid(v12->Sid);
      ++v10;
      ++v12;
      cbData += v13;
    }
    while ( v10 < (unsigned int)v5 );
    P = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)cbData, &P);
    v14 = (BYTE *)P;
    if ( P )
    {
      v15 = (char *)P;
      do
      {
        v16 = RtlLengthSid(a3->Sid);
        memcpy_0(v15, a3->Sid, v16);
        Attributes = a3->Attributes;
        ++a3;
        v18 = (DWORD *)&v15[v16];
        *v18 = Attributes;
        v15 = (char *)(v18 + 1);
        --v5;
      }
      while ( v5 );
      v19 = RegSetValueExW(*a2, L"CapabilitySids", 0, 3u, v14, cbData);
      v8 = v19;
      if ( v19 > 0 )
        v8 = (unsigned __int16)v19 | 0x80070000;
      if ( v8 >= 0 )
        v8 = 0;
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1AC,
          (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
          (const char *)(unsigned int)v8);
    }
    else
    {
      v8 = -2147024882;
    }
    Common::GlobalHeap::Free(v14);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x191,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v8);
  }
  return (unsigned int)v8;
}
