/*
 * XREFs of EfspCopyAesKeyBlob @ 0x1C0207FB0
 * Callers:
 *     EfspCopyEfsKeyBlob @ 0x1C02080C0 (EfspCopyEfsKeyBlob.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     GetKeyBlobBufferEx @ 0x1C0204038 (GetKeyBlobBufferEx.c)
 */

__int64 __fastcall EfspCopyAesKeyBlob(char *a1, BCRYPT_KEY_HANDLE *a2)
{
  PNPAGED_LOOKASIDE_LIST *KeyBlobBuffer; // rbx
  NTSTATUS v5; // esi
  __int64 v6; // rax

  KeyBlobBuffer = (PNPAGED_LOOKASIDE_LIST *)GetKeyBlobBufferEx(*((_DWORD *)a1 + 1), 0, *((_DWORD *)a1 + 6));
  if ( KeyBlobBuffer )
  {
    if ( *(_DWORD *)KeyBlobBuffer >= *(_DWORD *)a1 )
    {
      memmove(KeyBlobBuffer, a1, *(unsigned int *)a1);
      *((_DWORD *)a1 + 1) = *((_DWORD *)a2 + 1);
      *((_DWORD *)a1 + 6) = *((_DWORD *)a2 + 6);
      *((_DWORD *)a1 + 14) = *((_DWORD *)a2 + 14);
      *((_DWORD *)a1 + 18) = *((_DWORD *)a2 + 18);
      *((_QWORD *)a1 + 10) = a1 + 88;
      v5 = BCryptDuplicateKey(a2[8], a2 + 8, (PUCHAR)a1 + 88, *(_DWORD *)a1 - 95, 0);
      if ( v5 < 0 )
      {
        memmove(a1, KeyBlobBuffer, *(unsigned int *)a1);
        *((_DWORD *)a1 + 1) = *((_DWORD *)KeyBlobBuffer + 1);
        *((_DWORD *)a1 + 6) = *((_DWORD *)KeyBlobBuffer + 6);
      }
      else
      {
        v6 = *(unsigned int *)a2;
        if ( *(_DWORD *)a1 > (unsigned int)v6 )
          memset(&a1[v6], 0, (unsigned int)(*(_DWORD *)a1 - v6));
        *((_OWORD *)a1 + 2) = *((_OWORD *)a2 + 2);
      }
    }
    else
    {
      v5 = -1073741823;
    }
    memset(KeyBlobBuffer + 7, 0, *(unsigned int *)KeyBlobBuffer - 63LL);
    ExFreeToNPagedLookasideList(KeyBlobBuffer[6], KeyBlobBuffer);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v5;
}
