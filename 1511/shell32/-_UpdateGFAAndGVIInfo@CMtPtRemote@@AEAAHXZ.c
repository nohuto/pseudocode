/*
 * XREFs of ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x180464FE8
 * Callers:
 *     ?GetAttributes@CMtPtRemote@@UEAAKXZ @ 0x180463D80 (-GetAttributes@CMtPtRemote@@UEAAKXZ.c)
 *     ?GetFileSystemName@CMtPtRemote@@UEAAHPEAGK@Z @ 0x180463E00 (-GetFileSystemName@CMtPtRemote@@UEAAHPEAGK@Z.c)
 *     ?GetLabelNoFancy@CMtPtRemote@@UEAAJPEAGK@Z @ 0x180464100 (-GetLabelNoFancy@CMtPtRemote@@UEAAJPEAGK@Z.c)
 *     ?GetSerialNumber@CMtPtRemote@@UEAAJPEAK@Z @ 0x180464220 (-GetSerialNumber@CMtPtRemote@@UEAAJPEAK@Z.c)
 *     ?GetVolumeInformationFlags@CMtPtRemote@@UEAAKXZ @ 0x1804642D0 (-GetVolumeInformationFlags@CMtPtRemote@@UEAAKXZ.c)
 *     ?_GetGVIDriveFlags@CMtPtRemote@@EEAAHXZ @ 0x1804648F0 (-_GetGVIDriveFlags@CMtPtRemote@@EEAAHXZ.c)
 *     ?_GetGVILabel@CMtPtRemote@@EEAAHPEAGK@Z @ 0x180464950 (-_GetGVILabel@CMtPtRemote@@EEAAHPEAGK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Init@GFAGVICALL@@QEAAHPEBGPEAVCShare@@@Z @ 0x180464304 (-Init@GFAGVICALL@@QEAAHPEBGPEAVCShare@@@Z.c)
 *     ?Release@GFAGVICALL@@QEAAXXZ @ 0x1804644C8 (-Release@GFAGVICALL@@QEAAXXZ.c)
 */

__int64 __fastcall CMtPtRemote::_UpdateGFAAndGVIInfo(CMtPtRemote *this)
{
  unsigned int v2; // esi
  DWORD TickCount; // eax
  __int64 v4; // r9
  DWORD v5; // r8d
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx
  int v8; // edi
  DWORD v9; // eax

  v2 = 1;
  TickCount = GetTickCount();
  v4 = *((_QWORD *)this + 72);
  v5 = *(_DWORD *)(v4 + 148);
  if ( v5 > TickCount || TickCount - v5 > 0x88B8 )
  {
    *(_DWORD *)(v4 + 148) = TickCount;
    v6 = (volatile signed __int32 *)DirectUI::HAllocAndZero((DirectUI *)0x20);
    v7 = v6;
    if ( v6 )
      *(_QWORD *)v6 = 1LL;
    else
      v7 = 0LL;
    if ( v7 )
    {
      if ( (unsigned int)GFAGVICALL::Init((GFAGVICALL *)v7, (char *)this + 52, *((struct CShare **)this + 72)) )
      {
        _InterlockedIncrement(v7);
        if ( QueueUserWorkItem(_UpdateGFAAndGVIInfoCB, (PVOID)v7, 0x10u) )
        {
          v2 = 0;
          v8 = 0;
          while ( 1 )
          {
            v9 = WaitForSingleObject(*((HANDLE *)v7 + 1), 0x1F4u);
            if ( !v9 )
              break;
            if ( v9 != 258 )
              goto LABEL_15;
            if ( _InterlockedCompareExchange(v7 + 1, -1, -1) )
            {
              *((_DWORD *)this + 149) = 400;
LABEL_15:
              v8 = 2;
            }
            if ( ++v8 >= 2 )
              goto LABEL_19;
          }
          v2 = 1;
          goto LABEL_15;
        }
        GFAGVICALL::Release((GFAGVICALL *)v7);
      }
LABEL_19:
      GFAGVICALL::Release((GFAGVICALL *)v7);
    }
  }
  return v2;
}
