/*
 * XREFs of ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x180050840
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CDetailsContainer@@AEAAXXZ @ 0x180050604 (-_Update@CDetailsContainer@@AEAAXXZ.c)
 *     ?IsVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ @ 0x180050D30 (-IsVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ.c)
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z @ 0x18042F66C (-OverrideVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QE.c)
 *     ?_SaveToStream@CDetailsContainer@@AEAAJXZ @ 0x18042F6E0 (-_SaveToStream@CDetailsContainer@@AEAAJXZ.c)
 */

__int64 __fastcall CDetailsContainer::Notify(CDetailsContainer *this, const unsigned __int16 *a2)
{
  unsigned int v2; // edi
  char *v6; // rsi
  int v7; // eax
  char *v8; // rcx
  __int64 v9; // rdx
  int IsVisible; // eax

  v2 = 0;
  if ( *((_BYTE *)this + 32) )
  {
    v6 = (char *)this + 48;
    if ( (*((_DWORD *)this + 18) & 0x20000) != 0 || StrCmpICW(a2, *(LPCWSTR *)v6) )
    {
      if ( (*((_DWORD *)this + 26) & 0x20000) != 0 || StrCmpICW(a2, *((LPCWSTR *)this + 10)) )
        return v2;
      IsVisible = CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((char *)this + 80);
      v8 = v6;
      if ( IsVisible )
      {
        v9 = 0LL;
        goto LABEL_18;
      }
      if ( !(unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible(v6) )
      {
        if ( (*((_DWORD *)v6 + 6) & 0x30000) != 0 )
        {
          v8 = v6;
          v9 = v6[20] & 1;
          goto LABEL_18;
        }
LABEL_19:
        CDetailsContainer::_Update((CDetailsContainer *)((char *)this - 216));
      }
      return (unsigned int)CDetailsContainer::_SaveToStream((CDetailsContainer *)((char *)this - 216));
    }
    v7 = CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible(v6);
    v8 = (char *)this + 80;
    if ( v7 )
    {
      v9 = 0LL;
    }
    else
    {
      if ( (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible(v8) )
        return (unsigned int)CDetailsContainer::_SaveToStream((CDetailsContainer *)((char *)this - 216));
      if ( (*((_DWORD *)this + 26) & 0x30000) == 0 )
        goto LABEL_19;
      v8 = (char *)this + 80;
      v9 = *((_BYTE *)this + 100) & 1;
    }
LABEL_18:
    CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::OverrideVisible(v8, v9);
    goto LABEL_19;
  }
  return v2;
}
