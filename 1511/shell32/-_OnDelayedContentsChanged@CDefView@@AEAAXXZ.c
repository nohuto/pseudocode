/*
 * XREFs of ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x180088AD8
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180087470 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x180088BC8 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x180088E98 (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180089A20 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x180089B78 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x180088AD8
 * Reason: Hex-Rays returned no pseudocode for 0x180088AD8
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180088AD8: mov     [rsp+arg_0], rbx
 * 0000000180088ADD: push    rdi
 * 0000000180088ADE: sub     rsp, 30h
 * 0000000180088AE2: mov     rbx, rcx
 * 0000000180088AE5: call    ?_ClearCachedSelection@CDefView@@AEAAXXZ; CDefView::_ClearCachedSelection(void)
 * 0000000180088AEA: inc     dword ptr [rbx+38Ch]
 * 0000000180088AF0: test    byte ptr [rbx+324h], 1
 * 0000000180088AF7: jz      short loc_180088B20
 * 0000000180088AF9: and     [rsp+38h+var_10], 0
 * 0000000180088AFF: lea     rdx, CGID_Explorer
 * 0000000180088B06: and     [rsp+38h+var_18], 0
 * 0000000180088B0C: xor     r9d, r9d
 * 0000000180088B0F: mov     rcx, [rbx+228h]
 * 0000000180088B16: lea     r8d, [r9+49h]
 * 0000000180088B1A: call    cs:__imp_IUnknown_Exec
 * 0000000180088B20: mov     ecx, [rbx+324h]
 * 0000000180088B26: and     ecx, 1
 * 0000000180088B29: mov     eax, ecx
 * 0000000180088B2B: neg     eax
 * 0000000180088B2D: sbb     edi, edi
 * 0000000180088B2F: and     edi, 0FFFFFFF6h
 * 0000000180088B32: test    ecx, ecx
 * 0000000180088B34: jz      short loc_180088BB3
 * 0000000180088B36: test    byte ptr cs:Microsoft_Windows_Shell_CoreEnableBits, 1
 * 0000000180088B3D: jnz     loc_1801CCDC0
 * 0000000180088B43: xor     r8d, r8d; struct tagVARIANT *
 * 0000000180088B46: lea     edx, [rdi+0D9h]; int
 * 0000000180088B4C: mov     rcx, rbx; this
 * 0000000180088B4F: call    ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z; CDefView::_FireEvent(long,tagVARIANT *)
 * 0000000180088B54: test    byte ptr [rbx+324h], 2
 * 0000000180088B5B: jnz     loc_1801CCDE2
 * 0000000180088B61: cmp     dword ptr [rbx+4F0h], 0
 * 0000000180088B68: jnz     short loc_180088B82
 * 0000000180088B6A: cmp     dword ptr [rbx+4FCh], 0
 * 0000000180088B71: jz      short loc_180088B82
 * 0000000180088B73: test    byte ptr [rbx+324h], 1
 * 0000000180088B7A: jz      short loc_180088B82
 * 0000000180088B7C: inc     dword ptr [rbx+390h]
 * 0000000180088B82: and     dword ptr [rbx+324h], 0
 * 0000000180088B89: lea     rdx, aContentschange; "ContentsChanged"
 * 0000000180088B90: bts     dword ptr [rbx+320h], 17h
 * 0000000180088B98: mov     r9d, 1
 * 0000000180088B9E: mov     r8d, r9d
 * 0000000180088BA1: mov     rcx, rbx
 * 0000000180088BA4: mov     rbx, [rsp+38h+arg_0]
 * 0000000180088BA9: add     rsp, 30h
 * 0000000180088BAD: pop     rdi
 * 0000000180088BAE: jmp     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z; TrackOperation(IUnknown *,ushort const *,TRACKOPERATIONTYPE,TRACKOPERATIONEVENT)
 * 0000000180088BB3: test    byte ptr cs:Microsoft_Windows_Shell_CoreEnableBits, 1
 * 0000000180088BBA: jz      short loc_180088B43
 * 0000000180088BBC: jmp     loc_1801CCDC9
 * 00000001801CCDC0: lea     rdx, Shell32_DefView_FireContentsChanged_Info
 * 00000001801CCDC7: jmp     short loc_1801CCDD0
 * 00000001801CCDC9: lea     rdx, Shell32_DefView_FireFolderChanged_Info
 * 00000001801CCDD0: mov     rcx, cs:Microsoft_Windows_Shell_CoreHandle
 * 00000001801CCDD7: call    TemplateEventDescriptor
 * 00000001801CCDDC: nop
 * 00000001801CCDDD: jmp     loc_180088B43
 * 00000001801CCDE2: xor     r8d, r8d; struct tagVARIANT *
 * 00000001801CCDE5: mov     edx, 0DCh; int
 * 00000001801CCDEA: mov     rcx, rbx; this
 * 00000001801CCDED: call    ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z; CDefView::_FireEvent(long,tagVARIANT *)
 * 00000001801CCDF2: mov     edx, 2; unsigned int
 * 00000001801CCDF7: mov     rcx, rbx; this
 * 00000001801CCDFA: call    ?_OnStateChange@CDefView@@AEAAJI@Z; CDefView::_OnStateChange(uint)
 * 00000001801CCDFF: nop
 * 00000001801CCE00: jmp     loc_180088B61
 */
