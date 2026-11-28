/*
 * XREFs of ?RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z @ 0x18049AA90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x18010C170 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     Create_IEnumUICommand @ 0x1802C5AD0 (Create_IEnumUICommand.c)
 */

int __fastcall CNetFolderViewCB::RealMessage(struct IUnknown *this, int a2, unsigned __int64 a3, __int64 a4)
{
  if ( a2 == 27 )
    goto LABEL_8;
  if ( a2 != 34 )
  {
    if ( a2 == 58 )
    {
      if ( a4 )
        *(_DWORD *)a4 = 1;
      return 0;
    }
    if ( a2 == 84 )
    {
      *(_QWORD *)a4 = 0LL;
      *(_QWORD *)(a4 + 8) = 0LL;
      *(_QWORD *)(a4 + 16) = 0LL;
      Create_IEnumUICommand(this, (const struct tagWVTASKITEM *)&off_1805AE920, 3u, (void **)(a4 + 8));
      return 0;
    }
    if ( a2 != 92 )
      return -2147467259;
    *(_DWORD *)a4 = -1;
    *(_DWORD *)(a4 + 4) = 0;
    *(_DWORD *)(a4 + 8) = 0;
    *(_DWORD *)(a4 + 16) = 0;
    *(_DWORD *)(a4 + 12) = 1;
LABEL_8:
    *(_DWORD *)a4 = (unsigned int)IsOS_OS_SERVERADMINUI() != 0 ? 4 : 6;
    return 0;
  }
  return CNetFolderViewCB::_OnGETCOLSAVESTREAM((CNetFolderViewCB *)this, 0x22u, a3, (struct IStream **)a4);
}
